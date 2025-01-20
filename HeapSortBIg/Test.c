#include"Heap.h"
void PrintTopk(const char* file,int k) //多了一个o
{
	//1.建堆--用a中前k个建小堆
	int* topk = (int*)malloc(sizeof(int) * k);
	assert(topk);
	FILE* fout = fopen(file, "r");
	if (fout == NULL)
	{
		perror("fopen error");
		return;
	}
	for (int i = 0;i < k;i++)
	{
		fscanf(fout, "%d", &topk[i]);
	}
	//建了大堆导致输出不了
	/*for (int i = (k - 2) / 2;i >= 0;i--)
	{
		AdjustDown(topk, k, i);
	}*/
	//建小堆则将AdjustDown的判断条件更该一下
	for (int i = (k - 2) / 2;i >= 0;i--)
	{
		AdjustDownLittle(topk, k, i);
	}
    //2.将剩余n-k个元素依次与堆顶元素交换，满足规则则替换在向下调整
	int val = 0;
	int ret = fscanf(fout, "%d", &val);
	while (ret != EOF)
	{
		if (val > topk[0])
		{
			topk[0] = val;
			AdjustDownLittle(topk, k, 0);
		}
		 ret = fscanf(fout, "%d", &val);//这里ret前不能加int否则死循环
	}
	for (int i = 0;i < k;i++)
	{
		printf("%d ", topk[i]);
	}
	fclose(fout);
	fout = NULL;
}
void TestTopk()
{
	//造数据
	int n = 1000;
	srand(time(0));
	const char* file = "data.txt";
	FILE* fin = fopen(file, "w");
	if (fin == NULL)
	{
		perror("fopen error");
		return;
	}
	for (int i = 0;i < n;i++)
	{
		int x = rand() % 10000;
		fprintf(fin, "%d\n", x);
	}
	fclose(fin);
	fin = NULL;
	PrintTopk(file, 10);
}
int main()
{
	TestTopk();
	return 0;
}