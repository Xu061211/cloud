//https://www.lanqiao.cn/problems/204/learning/?page=1&first_category_id=1&second_category_id=6&difficulty=30
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    char c;
    int arr[1000] = { 0 };
    while ((c = getchar()) != '\n' && c != EOF)
    {
        arr[c - '\0']++;

    }
    int sum = 0;
    for (int i = 0;i < 1000;i++)
    {
        if (arr[i] > 1)
        {
            sum++;
        }
    }
    if (!sum)

    {
        printf("NO");
        return 0;
    }

    for (int i = 0;i < 1000;i++)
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