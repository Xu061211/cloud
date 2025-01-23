#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

typedef int BTDataType;
typedef struct BinaryTeeNode
{
	BTDataType data;
	struct BinaryTeeNode* left;
	struct BinaryTeeNode* right;
}BTNode;

BTNode* BuyNode(BTDataType x)
{
	BTNode* node = (BTNode*)malloc(sizeof(BTNode));
	node->data = x;
	node->left = NULL;
	node->right = NULL;
	return node;
}

BTNode* CreatTree()
{
	BTNode* node1 = BuyNode(1);
	BTNode* node2 = BuyNode(2);
	BTNode* node3 = BuyNode(3);
	BTNode* node4 = BuyNode(4);
	BTNode* node5 = BuyNode(5);
	BTNode* node6 = BuyNode(6);
	node1->left = node2;
	node1->right = node4;
	node2->left = node3;
	node4->left = node5;
	node4->right = node6;
	return node1;

}

void PreOrder(BTNode* root)//前根排序
{
	if (root == NULL)
	{
		printf("NULL ");
		return;
	}
	printf("%d ", root->data);//访问到就打印
	PreOrder(root->left);//打印后进入左孩子
	PreOrder(root->right);//当左孩子是空的时候在判断右孩子
}

void InOrder(BTNode* root)//中根排序
{
	if (root == NULL)
	{
		printf("NULL ");
		return;
	}
	InOrder(root->left);//访问到不打印,继续访问左孩子
	printf("%d ", root->data);//打印直到访问为NULL父节点
	InOrder(root->right);//随后访问父节点的右孩子，如果不为空再访问其左孩子
	//如果为空，代表父节点的左右孩子都已经访问完，打印父节点的父节点
	
}

void PostOrder(BTNode* root)
{
	if (root == NULL)
	{
		printf("NULL ");
		return;
	}
	PostOrder(root->left);//访问到不打印,继续访问左孩子
	PostOrder(root->right);//但左孩子为空的时候访问父节点的右孩子，如果为不为空，继续访问其左孩子
	printf("%d ", root->data);//如果为空打印父节点
}

int TreeSize(BTNode* root)//找二叉树的节点个数
{
	//我的方法
	//	return 0;
	//return TreeSize(root->left) + TreeSize(root->right) + 1;//先一直访问左孩子直到为空，在进入父节点的右孩子
	return root == NULL ? 0 : TreeSize(root->left) + TreeSize(root->right) + 1;//看起来更牛？
}

int TreeHigh(BTNode* root)//找二叉树的高度
{
	//比较左孩子和右孩子，谁大选谁
	if (root == NULL)
		return 0;
	//加1不能少否则无论如何都是0
	/*int lefthigh = TreeHigh(root->left)+1 ;
	int righthigh = TreeHigh(root->right)+1;
	return lefthigh > righthigh ? lefthigh : righthigh;*/
	//下面这个更符合逻辑
	int lefthigh = TreeHigh(root->left) ;//每进行一次root已经改变为了root->left，导致每次的root->right不一样
	int righthigh = TreeHigh(root->right) ;
	return lefthigh > righthigh ? lefthigh +1 : righthigh+1;
	
}

int TreeKLevel(BTNode* root, int k)//找二叉树第k层的节点个数
{
	if (root == NULL)
		return 0;
	if (k == 1)//到k层时非空则返回1,这是当找到k层时还有下一层时的特殊情况
		return 1;
	int leftk = TreeKLevel(root->left, k - 1);//只有当其找到第k层并且非空时才会返回一
	int rightk = TreeKLevel(root->right, k - 1);
	return leftk + rightk;
}
int main()
{
	BTNode* node = CreatTree();
	//前根排序 //前序遍历
	PreOrder(node);
	printf("\n");
	//中根排序 //中序遍历
	InOrder(node);
	printf("\n");
	//后根排序 //后序遍历
	PostOrder(node);
	printf("\n");
	int size=TreeSize(node);
	printf("TreeSize:%d\n", size);
	int heigh = TreeHigh(node);
	printf("TreeHigh:%d\n", heigh);
	int k = 2;
	int klevel = TreeKLevel(node,k);
	printf("TreeKLevel:%d\n", klevel);
	return 0;
}