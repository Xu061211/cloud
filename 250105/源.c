//https://www.lanqiao.cn/problems/202/learning/?page=1&first_category_id=1&difficulty=30&second_category_id=6
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    int  count = 0;
    char arr[100];
    scanf("%s", arr);
    int len = strlen(arr);
    for (int i = 0;i < len;i++)
    {
        for (int j = 0;j < len;j++)
        {
            if (arr[i] == arr[j] && i != j)
            {
                printf("NO");
                return 0;
            }
        }
    }
    printf("YES");
    return 0;
}