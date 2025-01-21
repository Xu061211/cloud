#define _CRT_SECURE_NO_WARNINGS
#include"Heap.h"
void HeapSort(int* a, int n)
{
	////通过向上调整构建大堆//N*logN
	//for (int i = 0;i < n;i++)
	//{
	//	AdjustUp(a, i);
	//}
	//通过向下调整构建大堆
	for (int i = (n - 1 - 1) / 2;i >= 0;i--)//N
	{
		AdjustDown(a, n, i);
	}
	int end = n - 1;
	while (end > 0)
	{
		Swap(&a[end], &a[0]);
		AdjustDown(a, end, 0);
		printf("%d ", a[end]);
		end--;
	}
	printf("%d ", a[0]);
	
}
int main()
{
	int f;
	scanf("%d",&f);
	int a[10] = { 1,8,56,89,12,5,3,4,21,10 };
	HeapSort(a, 10);
	return 0;
}