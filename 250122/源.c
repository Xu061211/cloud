#include<stdio.h>
int main()

{
	int a;
	scanf("%d", &a);
	int he = 0;
	int arr[5];
	int count = 0;
	for (int i = 0;i <5;i++)
	{
		
		he += he* 10 + a;
		arr[count++] = he;

	}
	for (int i = 0;i < 5;i++)
	{
		he += arr[i];
	}
	printf("%d", he);
	return 0;
}