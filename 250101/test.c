//https://www.lanqiao.cn/problems/19709/learning/?page=1&first_category_id=1&second_category_id=3&difficulty=30
#include <stdio.h>
#include <stdlib.h>
int Judge(int n)
{
    int num = 1;
    while (n)
    {
        if (num % 2 != 0)
        {
            if ((n % 10) % 2 == 0)
                return 0;
        }
        else
        {
            if ((n % 10) % 2 != 0)
                return 0;

        }
        n /= 10;
        num++;
    }
    return 1;
}

int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    int n;
    int count = 0;
    scanf("%d", &n);
    for (int i = 1;i <= n;i++)
    {
        int ret = Judge(i);
        if (ret)
            count++;
    }
    printf("%d", count);
    return 0;
}