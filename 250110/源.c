//https://www.lanqiao.cn/problems/19695/learning/?page=1&first_category_id=1&second_category_id=3&difficulty=30
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    //43个人互相握手
    int sum = 0;
    for (int i = 42;i > 0;i--)
    {
        sum += i;
    }
    sum += 7 * 43;
    printf("%d", sum);
    return 0;
}