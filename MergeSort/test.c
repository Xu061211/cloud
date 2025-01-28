#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void Swap(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}
void Print(int* a)
{
	for (int i = 0;i < 10;i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
}

void _MergeSort(int* a,int begin,int end,int * tmp)
{
	if (begin >= end)
		return;
	int mid = (begin+end ) / 2;
	_MergeSort(a, begin, mid,tmp);
	_MergeSort(a, mid + 1, end,tmp);
	int begin1=begin, end1 = mid;
	int begin2 = mid + 1, end2 = end;
	int i = begin;
	while (begin1<=end1&&begin2<=end2)
	{
		if (a[begin1] <= a[begin2])
		{
			tmp[i++] = a[begin1++];
		}
		else
		{
			tmp[i++] = a[begin2++];
		}
	}
	while (begin1 <= end1)
	{
		tmp[i++] = a[begin1++];
	}
	while (begin2 <= end2)
	{
		tmp[i++] = a[begin2++];
	}
	memcpy(a + begin, tmp + begin,sizeof(int)*(end - begin + 1));
	//这个忘记copy回去导致运行不符合预期
	//memcpy的头文件是string,h


}
void MergeSort(int* a,int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL)
	{
		perror("malloc fail");
			return;
	}
	_MergeSort(a, 0, n - 1, tmp);
	free(tmp);
	tmp == NULL;
}
	

int main()
{
	int a[10] = { 26,15,23,45,10,122,565,89,21,54 };
	MergeSort(a,10);
	Print(a);
	return 0;
}