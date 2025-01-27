#include"Stack.h"
//首先模拟栈的实现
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
//快速排序的单次，返回交换后的keyi下标
int  PartSort(int* a, int left, int right)
{
	if (left >= right)
		return;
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
		Swap(&a[left], &a[right]);

	}
	Swap(&a[keyi], &a[left]);
	keyi = left;
	return keyi;
}
void AnotherQuickSort(int* a, int left, int right)
{
	ST st;
	InitStack(&st);
	//想先出左就先入右
	PushStack(&st, right);
	PushStack(&st, left);
	while (!EmptyStack(&st))
	{
		int begin=TopStack(&st);
		PopStack(&st);
		int end= TopStack(&st);
		PopStack(&st);
		int keyi = PartSort(a, begin, end);
		if (keyi - 1 > begin)
		{
			PushStack(&st, keyi - 1);
			PushStack(&st, left);
		}
		if (keyi + 1 < end)
		{
			PushStack(&st, right);
			PushStack(&st, keyi + 1);
		}
	}
	DestroyStack(&st);//自己的代码忘记最后销毁了
}
int main()
{
	int a[] = { 26,15,23,45,10,122,565,89,21,54 };
	AnotherQuickSort(a, 0, 9);
	Print(a);
}