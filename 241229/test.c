//蓝桥杯简单算法真题
//https://www.lanqiao.cn/problems/17153/learning/?page=1&first_category_id=1&second_category_id=3&sort=difficulty&asc=1

#include <stdio.h>
#include <stdlib.h>
int main(int argc, char* argv[])
{
    // 请在此输入您的代码
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0;i < n;i++)
    {
        scanf("%d", &arr[i]);

    }
    int a[100001] = { 0 };
    int count = 0;
    int sum = 0;
    for (int i = 0;i < n;i++)
    {
        a[arr[i]]++;
    }
    for (int i = 0;i < 100001;i++)
    {
        if (a[i] > 2)
        {
            count += a[i] - 2;
        }
        else if (a[i] == 1)
        {
            sum++;
        }
    }
    int all = 0;
    //假如在大于2的数字里，可以将剩余的和单个的配对，这样步数最少
    //例如 2 2 2 2 2 2 3 4 5 6
    //改为 2 2 3 4 5 6 3 4 5 6
    if (sum >= count)
    {
        all = (sum-count)/2+count;
    }
    else
        all = count;
    printf("%d", all);
    return 0;
}