#include<stdio.h>
#include<string.h>
int main()
{
	int a, b;
	scanf("%d%d", &a, &b);
	a = a ^ b;;
	b = a ^ b;
	a = a ^ b;
	printf("%d %d", a, b);
	//原理
	//同0异1
	//两个想同的数异或为0
	// 010101
	// 010101
	// 000000
	//一个数与0异或还是本身
	//010101
	//000000
	//010101

	return 0;
}

