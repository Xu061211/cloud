//使用指针打印数组内容
//写一个函数打印arr数组的内容，不使用数组下标，使用指针。

//carr是一个整形一维数组。
#include<stdio.h>
void print(int* a, int sz)
{
	for (int i = 0;i < sz;i++)
	{
		printf("%d ", *(a+i));
	}
}
int main()
{
	int arr[] = {1,2,3,4,5};
	int sz = sizeof(arr) / sizeof(arr[0]);
	print(arr, sz);
	return 0;
}