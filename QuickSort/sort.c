#include<stdio.h>
#include<stdlib.h>
#include<time.h>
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

//定义最左边为k，右边先走，找小于k的，左边再走，找大于k的，直到相遇，和k交换
void QuickSort1(int* a, int left ,int right)
{
	if (left >= right)
		return;
	int begin = left;
	int end = right;
	int keyi = left;
	while (left < right)
	{
		while (left<right && a[right]>=a[keyi])
		{
			right--;
		}
		while (left<right && a[left]<=a[keyi])
		{
			left++;
		}
		Swap(&a[right], &a[left]);
	}
	Swap(&a[right], &a[keyi]);
	keyi = left;
	//递归
	QuickSort1(a, begin, keyi - 1);
	QuickSort1(a, keyi + 1, end);
}

void QuickSort2(int* a, int left, int right)
{
	if (left >= right)
		return;
	int begin = left;
	int end = right;
	int key = a[left];
	int hole = left;
	while (left < right)
	{
		while (left < right && a[right] >= key)
		{
			right--;
		}
		Swap(&a[hole], &a[left]);
		hole = left;
		while (left < right && a[left] <= key)
		{
			left++;
		}
		Swap(&a[right], &a[hole]);
		hole = right;
	}
	a[hole] = key;
	//递归
	QuickSort1(a, begin,  hole- 1);
	QuickSort1(a, hole+ 1, end);
}

void QuickSort3(int* a, int left, int right)
{
	if (left >= right)
		return;
	int begin = left;
	int end = right;
	int prev = left;
	int next = prev + 1;
	int key = a[left];
	while (next<10)
	{
		if(a[next] < key)
		{
			prev++;
			Swap(&a[next], &a[prev]);
		}
		next++;
	}
	Swap(&a[begin], &a[prev]);
	QuickSort3(a, begin, prev - 1);
	QuickSort3(a, prev + 1, end);
}

void QuickSort4(int* a, int left, int right)
{
	if (left >= right)
		return;
	//随机取key，然后将它换到最左边
	int keyi = left + rand() % (right - left);
	Swap(&a[keyi], &a[left]);
	int begin = left;
	int end = right;
	keyi = left;
	while (left < right)
	{
		while (left < right && a[right] >= a[keyi])
		{
			right--;
		}
		while (left < right && a[left] <= a[keyi])
		{
			left++;
		}
		Swap(&a[right], &a[left]);
	}
	Swap(&a[right], &a[keyi]);
	keyi = left;
	//递归
	QuickSort1(a, begin, keyi - 1);
	QuickSort1(a, keyi + 1, end);
}

int FindMid(int* a, int left, int right)
{
	//暂时不考虑左右相等的情况
	int mid = (right + left) / 2;
	if (a[left] > a[right])
	{
		if (a[mid] > a[right] && a[mid] < a[left])
			return mid;
		else if (a[mid] > a[left])
			return left;
		else if(a[right]>a[mid])
			return right;
	}
	else if(a[left] < a[right])
	{
		if (a[mid] < a[right] && a[mid] > a[left])
			return mid;
		else if (a[mid] > a[right])
			return right;
		else if (a[left] > a[mid])
			return left;
	}
}
void QuickSort5(int* a, int left, int right)
{
	if (left >= right)
		return;
	//三数取中，找下标对应为left,right,(right+left)/2，返回值最小的下标
	int mid = FindMid(a, left, right);
	//将其换到最左边
	Swap(&a[mid], &a[left]);
	int begin = left;
	int end = right;
	int keyi = left;
	while (left < right)
	{
		while (left < right && a[right] >= a[keyi])
		{
			right--;
		}
		while (left < right && a[left] <= a[keyi])
		{
			left++;
		}
		Swap(&a[right], &a[left]);
	}
	Swap(&a[right], &a[keyi]);
	keyi = left;
	//递归
	QuickSort1(a, begin, keyi - 1);
	QuickSort1(a, keyi + 1, end);
}
int main()
{
	srand(time(0));
	int a[10] = { 29,15,23,45,10,122,565,89,21,54 };
	QuickSort1(a, 0, 9);
	Print(a);
	QuickSort2(a, 0, 9);//挖坑法
	Print(a);
	QuickSort3(a, 0, 9);//双指针法
	Print(a);
	QuickSort4(a, 0, 9);//在方法1的基础上用上随机取key
	Print(a);
	QuickSort5(a, 0, 9);//在方法1的基础上用三数取中
	Print(a);
}