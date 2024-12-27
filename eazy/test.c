#include<stdio.h>
int main()
{
    int m, n;
    int count = 0;
    int sum = 0;
    int arr[100];
    int h = 0;
    scanf("%d%d", &m,&n);
    for (int i = m;i <= n;i++)
    {
        for (int j = 1;j <= i;j++)
        {
            if (i % j == 0)
            {
                arr[h++] = j;
                count += j;
            }
            if (i == count)
            {
                sum++;
                break;
            }
        }
        if (i == count)
        {
            printf("%d =", i);
                for (int j = 0;j < h;j++)
                {
                    if (j != h - 1)
                    {
                        printf(" %d +", arr[j]);
                    }
                    else
                        printf(" %d\n", arr[j]);
                }
                h = 0;
                count = 0;
        }
        else
        {
            h = 0;
            count = 0;
        }
    }
    if (!sum)
        printf("None");
    return 0;
}