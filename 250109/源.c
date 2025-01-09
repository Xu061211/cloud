#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int count = 0, num = 0;
    int arrj[16];
    int arro[16];
    for (int i = 0;i < 32;i++)
    {
        if (i % 2 == 0)
        {
            arrj[num++] = n & 1;
            n = n >> 1;
        }
        else
        {
            arro[count++] = n & 1;
            n = n >> 1;
        }
    }
    for (int i = 0;i < 16;i++)
    {
        printf("%d", arrj[i]);
    }
    printf("\n");
    for (int i = 0;i < 16;i++)
    {
        printf("%d", arro[i]);
    }


    
	return 0;
}