#include<iostream>
using namespace std;
void Swap(int& a, int& b)
{
	int tmp = a;
	a = b;
	b = tmp;
}
void Print(int* a)
{

	for (int i = 0;i < 10;i++)
	{
		printf("%d ", a[i]);
	}
	
}
void _MergeSort(int* a, int begin, int end,int* tmp)
{
	int gap = 1;
	int n = end - begin + 1;
	while (gap <n)
	{
		for (int i = begin;i < n;i += 2 * gap)
		{
			int begin1 = i, end1 = i + gap - 1;
			int begin2 = i + gap, end2 = i + 2 * gap - 1;
			int j = i;
			if (end1>=n||begin2>=n)
			{
				break;
			}
			 if (end2 >= n)
			{
				end2 = n - 1;
			}
			 printf("[%d][%d][%d][%d]", begin1, end1, begin2, end2);
			while (begin1 <= end1 && begin2 <= end2)
			{
				if (a[begin1] <= a[begin2])
					tmp[j++] = a[begin1++];
				else
					tmp[j++] = a[begin2++];
			}
			while(begin1<=end1)
				tmp[j++] = a[begin1++];
			while (begin2 <= end2)
				tmp[j++] = a[begin2++];
			memcpy(a + i, tmp + i, sizeof(int) * (end2-i+1));//唯一错误的地方，也是易错点
			//将i和begin1替换会出问题，begin1在循环中改变，不能将begin1等价于i
		}
		gap *= 2;
		printf("\n");
	}
}
void MergeSort(int* a, int n)
{
	int* tmp = (int*)malloc(sizeof(int) * n);
	if (tmp == NULL)
	{
		perror("malloc fail");
		return;
	}
	_MergeSort(a, 0, n - 1,tmp);
	free(tmp);
	tmp = NULL;
}
int main()
{
	int a[] = { 26,15,23,45,10,122,565,89,21,54 };
	MergeSort(a, 10);
	Print(a);
	return 0;
}