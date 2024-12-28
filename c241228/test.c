#include<stdio.h>
//#include<string.h>
struct st
{
	//char xh[11];//char 类型只能逐个字符比较，，并不能完全可以比较出数字大小所以未通过，可以用长长整形来代替
	long long int xh;
    char name[10];
	int m;
	int e;
	int c;
	int sum;
	int rank;

}s[10];
void swap(struct st* a, struct st* b)
{
	struct st tem = *a;
	*a = *b;
	*b = tem;
}
void sort(struct st* s, int n)
{
	int i = 0, j = 0;
	for (i = 0;i < n - 1;i++)
	{
		for (j = 0;j < n - i - 1;j++)
		{
			if (s[j].sum > s[j + 1].sum)
			{
				swap(&s[j], &s[j + 1]);
			}
			else if (s[j].sum == s[j + 1].sum &&s[j].xh>s[j+1].xh) //strcmp(s[j].xh, s[j + 1].xh) > 0)
			{
				swap(&s[j], &s[j + 1]);
			}
				 
		}
	}
}
int main()
{
	int n;
	scanf("%d", &n);
	if (n >= 10)
	{
		printf("Please input 1-9");
	}
	else
	{
		for (int i = 0;i < n;i++)
		{
			scanf("%lld%s%d%d%d",& s[i].xh, s[i].name, &s[i].m, &s[i].e, &s[i].c);
			s[i].sum = s[i].m + s[i].e + s[i].c;
		}
	
	sort( s,n);
	//这时候结构体数组由低到高储存着，一共有n个；
	s[n - 1].rank = 1;
	for (int i = n - 1;i > 0;i--)
	{

		if (s[i].sum == s[i - 1].sum)
			s[i - 1].rank = s[i].rank;
		else
			s[i - 1].rank = n - i + 1;
	}
	for (int i = 0;i < n;i++)
	{
		printf("%4d%10lld%10s%5d%5d%5d\n", s[i].rank, s[i].xh, s[i].name, s[i].m, s[i].e, s[i].c);

	}
    }
	return 0;

}