//https://www.lanqiao.cn/problems/1259/learning/?page=1&first_category_id=1&second_category_id=3&difficulty=30
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    int max = 1000000, k = 0;
    while (max)
    {
        k += max % 7;
        max /= 7;
    }
    printf("%d", k);
    return 0;
}