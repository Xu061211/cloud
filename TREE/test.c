#include"Queue.h"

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
	node2->right = node5;
	node4->left = node6;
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

BTNode* TreeFind(BTNode* root,BTDataType x)
{
	//递归查找
	if (root == NULL)
		return NULL;
	if (root->data == x)
		return root;

	return 	TreeFind(root->left, x) == NULL ? TreeFind(root->right, x) : TreeFind(root->left, x);
}

void TreeDestroy(BTNode* root)
{
	//用后序遍历
	if (root == NULL)
	{
		return;
	}
	TreeDestroy(root->left);
	TreeDestroy(root->right);
	free(root);
}
//前序遍历
void PreOrderSort(BTNode* root,BTDataType * a,int* i)
{
	if (root == NULL)
	{
		return;
	}
	a[(*i)++] = root->data;
	PreOrderSort(root->left, a, i);
	PreOrderSort(root->right, a, i);
	
}

//这里没想出来，看老师的代码后再自己写
void TreeLevelOrder(BTNode* root)//层序遍历用队列实现
{
	//这里要创建Queue的结构体变量
	Queue q;
	QueueInit(&q);
	if (root)//只要不是空就插入
		QueuePush(&q, root);
	while (!QueueEmpty(&q))//只要不为空就pop出来
	{
		BTNode* front = QueueFront(&q);//front=front->left刷新front循环才会正常结束
		QueuePop(&q);
		printf("%d ", front->data);
		//在插入左孩子和右孩子
		if (front->left)
			QueuePush(&q, front->left);//QueuePush(&q,root->left) 这里root不会变，导致死循环
		if (front->right)
			QueuePush(&q, front->right);
	}
	QueueDestroy(&q);
}
bool TreeIsPerfect(BTNode* root)
{
	Queue q;
	QueueInit(&q);
	if (root)
		QueuePush(&q, root);
	while (!QueueEmpty(&q))
	{
		BTNode* front = QueueFront(&q);
		QueuePop(&q);
		if (front == NULL)
			break;
		else
		{
			QueuePush(&q,front->left);
			QueuePush(&q,front->right);
		}
	}
	while (!QueueEmpty(&q))
	{
		BTNode* front = QueueFront(&q);
		QueuePop(&q);
		if (front != NULL)
		{
			QueueDestroy(&q);
			return false;
		}
			
	}
	QueueDestroy(&q);
	return true;
	
}
int main()
{
	BTNode* node = CreatTree();
	//前根排序 
	PreOrder(node);
	printf("\n");
	//中根排序 
	InOrder(node);
	printf("\n");
	//后根排序 
	PostOrder(node);
	printf("\n");
	//树的大小
	int size=TreeSize(node);
	printf("TreeSize:%d\n", size);
	//树的高度
	int heigh = TreeHigh(node);
	printf("TreeHigh:%d\n", heigh);
	//树第k层的节点个数
	int k =3;
	int klevel = TreeKLevel(node,k);
	printf("TreeKLevel:%d\n", klevel);
	//找到树内容对应的节点
	int x = 3;
	BTNode* find = TreeFind(node,x);
	printf("TreeFind:%d\n", find->data);
	//层序遍历
	TreeLevelOrder(node);
	printf("\n");
    //前序遍历
	BTDataType a[TreeSize(node)];
	int i = 0;
	PreOrderSort(node, a, &i);
	//判断是不是完全二叉树
	if (TreeIsPerfect(node))
	{
		printf("true\n");
	}
	else
		printf("false\n");
	//二叉树销毁
	TreeDestroy(node);
	return 0;
}