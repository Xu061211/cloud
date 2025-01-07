//相较于昨天的进行改进
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    char c;
    int arr[128] = { 0 };
    while ((c = getchar()) != '\n')
    {
        arr[c]++;

    }
    int sum = 0;
    for (int i = 0;i < 128;i++)
    {
        if (arr[i] > 2) //在压缩后字符串比原字符串长度更短时进行压缩。
            //aabbcc a2b2c2这里其实是一样长的懂了吗 同学
        {
            sum++;
        }
    }
    if (!sum)

    {
        printf("NO\n");
        return 0;
    }

    for (int i = 0;i < 128;i++)
    {
        if (arr[i] != 0 && arr[i] != 1)
        {
            printf("%c%d", (char)i, arr[i]);

        }
        if (arr[i] != 0 && arr[i] == 1)
        {
            printf("%c", (char)i);
        }
    }

    return 0;
}