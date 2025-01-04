//https://www.lanqiao.cn/problems/1371/learning/?problem_list_id=30&page=1
#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    char arr[100];
    scanf("%s", arr);
    int len = strlen(arr);
    int left = 0;
    int right = len - 1;
    while (left <= right)
    {
        if (arr[left++] != arr[right--])
        {
            printf("N");
            return 0;
        }
    }
    printf("Y");


    return 0;
}