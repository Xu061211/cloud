//https://www.lanqiao.cn/problems/97/learning/?page=1&first_category_id=1&second_category_id=3
//知识点
///1.当两个数除以K的余数相同时，将他们相减之后能被K整除
#include<stdio.h>
//定义一个数字cnt，用于存储和对k取模的各个结果出现的次数
int cnt[100010];

int main() {
    //定义整数变量n和k
    int n, k;
    //从标准输入读取n和k的值
    scanf("%d%d", &n, &k);

    //定义一个长整形变量ans用于存储最终答案
    //定义一个长整型变量sum用于存储序列之和
    long long ans = 0, sum = 0;

    //初始化cnt[0]为1
    cnt[0] = 1;

    //遍历输入的序列
    for (int i = 1;i <= n;i++) {
        int a;
        //读取序列中的一个整数a
        scanf("%d", &a);
        //将a累加到sum上，然后对k取模
        sum = (sum + a) % k;
        //更新对应sum的cnt数组值
        cnt[sum]++;
    }
    //遍历cnt数组
    for (int i = 0;i < k;i++) {
        //对于每个cnt[i],根据组合数公式满足条件的子序列个数，并累加到ans上
        ans += (long long)cnt[i] * (cnt[i] - 1) / 2;
    }
    //输出最终答案
    printf("%lld\n", ans);
    return 0;
}