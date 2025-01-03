#include<stdio.h>
int my_rstrlen(char* p)
{
	if (*p == '\0') {
		return 0;
	}
	else {
		return 1 + my_rstrlen(p+ 1);
	}
}
int my_strlen(char* p)
{
	int count = 0;
	while (*p)
	{
		count++;
		p++;

	}
	return count;
}
int main()
{
	char arr[10] = "hello";
	int ret = my_rstrlen(arr);
	int num = my_strlen(arr);
	printf("%d %d", ret, num);
	return 0;
	
}