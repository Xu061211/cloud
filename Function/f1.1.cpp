#include <stdio.h>
#include <stdlib.h>

long long int euler_totient(long long int n) {
    long long int result = n; // 初始化结果为 n
    long long int p;

    // 检查 2 是否是质因数
    if (n % 2 == 0) {
        while (n % 2 == 0)
        {
            n /= 2;
        }
        result -= result / 2; // 更新结果
        //令t=result   x=n-n/2
    }

    // 检查奇数质因数
    for (p = 3; p * p <= n; p += 2) {
        if (n % p == 0) {
            while (n % p == 0) {
                n /= p; // 除去所有 p 的因子
            }
            result -= result / p; // 更新结果
            //x=x-x/p
            //x*(1-1/p)
            //n*(1-1/n)(1-1/p)
        }
    }

    // 如果 n 仍然大于 1，则 n 是一个质因数
    if (n > 1) {
        result -= result / n;
    }

    return result;
}

int main() {
    long long int N;
    scanf("%lld", &N);

    // 计算小于 N 的与 N 互质的整数的数量
    long long int count = euler_totient(N);

    printf("%lld\n", count);

    return 0;
}