//输入5个字符，比较大小后从小到大输出他们
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void sort(char** p)//用二级指针接收地址
{
	//p是str的首地址
	//*p是str数组的内容等价于p[]
	//**p是字符串的首字母
	int i = 0;
	char* tem;
	for (i = 0;i < 4;i++)
	{
		int j = 0;
		for (j = 0;j < 4-i;j++)
		{
			if (strcmp(p[j], p[j + 1]) > 0)
			{
				tem = p[j];//这里i和j弄错了导致程序运行错误
				p[j] = p[j + 1];
				p[j + 1] = tem;
			}
		}
	}
}
int main()
{
	char* str[5];
	for (int i = 0;i < 5;i++)
	{
		str[i] = (char*)malloc(100 * sizeof(char));
		scanf("%s", str[i]);
	}
	sort(str);//	传的是数组的首地址
	for (int i = 0;i < 5;i++)
	{
		printf("%s\n", str[i]);
		free(str[i]);
	}
	return 0;
}

