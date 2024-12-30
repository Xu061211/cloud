//https://www.lanqiao.cn/problems/19845/learning/?page=1&first_category_id=1
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int panduan(char** p,int len)
{
	//*p是输入字符串的首地址
	while (--len)
	{
		if (**p != *(*p + 1))
			return 0;
		(*p)++;
	}
	return 1;
}
int main()
{
	int count = 0;
	int n;
	scanf("%d", &n);
	char* arr[n];
	for (int i = 0;i < n;i++)
	{
		arr[i] = (char*)malloc(sizeof(char) * 100);
		scanf("%s", arr[i]);
		int len = strlen(arr[i]);
		int ret = panduan(&arr[i], len);
			if(ret)
				count++;
	}
	printf("%d", count);
	return 0;
}