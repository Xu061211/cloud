#include<stdio.h>
#include<stdlib.h>
void Swap(int* a,  int* b)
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
void InsertSort(int* a, int n)//≤Â»Î≈≈–Ú
{
	for (int i = 0;i < n-1;i++)
	{
		int end = i;
		int tmp = a[i+1];
		while (end >= 0)
		{
			if (a[end] > tmp)
			{
				a[end + 1] = a[end];
				end--;
			}
			else
				break;
		}
		a[end + 1] = tmp;
	}
}

void ShellSort(int* a, int n)
{
	//gap>1‘§≈≈–Ú
	//gap==1÷±Ω”≤Â»Î≈≈–Ú 
	int gap = n;
	while (gap > 1)
	{
		gap = gap / 3 + 1;
		for (int i = 0;i < n - gap;i++)
		{
			int end = i;
			int tmp = a[i + gap];
			while (end >= 0)
			{
				if (a[end] > tmp)
				{
					a[end + gap] = a[end];
					end -= gap;
				}
				else
					break;
			}
			a[end + gap] = tmp;
		}
	}
}
void SelectSort(int *a,int n)
{
	int left = 0;
	int right = n - 1;
	while (left < right)
	{
		int mini = left;
		int maxi = left;
		for (int i = left;i <= right;i++)
		{
			if (a[i] < a[mini])
				mini = i;
			if (a[i] > a[maxi])
				maxi = i;
		}
		Swap(&a[left],& a[mini]);
		if (maxi == left)
			maxi == mini;
		Swap(&a[right], &a[maxi]);
		left++;
		right--;
	}
}
void AdjustDown(int* a, int n, int parent)
{
	int child = parent * 2 + 1;
	//Ω®¥Û∂—≈≈…˝–Ú
	while (child < n)
	{
		if (child+1<n&&a[child] < a[child + 1])
			child++;
		if (a[parent] < a[child])
		{
			Swap(&a[parent], &a[child]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
			break;
	}
}
void HeapSort(int* a, int n)
{
	for (int i = (n - 1 - 1) / 2;i >= 0;i--)
	{
		//œÚœ¬µ˜’˚Ω®∂—
		AdjustDown(a, n, i);
	}
	int end = n - 1;
	while (end > 0)
	{
		Swap(&a[0], &a[end]);
		AdjustDown(a, end, 0);
		end--;
	}
}
void BubbleSort(int* a, int n)
{
	for (int i = 0;i < n - 1;i++)
	{
		for (int j = 0;j < n - i - 1;j++)
		{
			if (a[j] > a[j + 1])
				Swap(&a[j], &a[j + 1]);
		}
	}
}
int main()
{
	int a[10] = { 1,15,23,45,10,122,565,89,21,54 };
	//InsertSort(a, 10);//≤Â»Î≈≈–Ú
	//ShellSort(a, 10);//œ£∂˚≈≈–Ú
	//SelectSort(a, 10);//—°‘Ò≈≈–Ú
	//HeapSort(a,10);//∂—≈≈–Ú
	BubbleSort(a, 10);//√∞≈›≈≈–Ú
	Print(a);
}