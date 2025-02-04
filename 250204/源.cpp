#include <iostream>
using namespace std;
//阶乘往往很容易超出int 的范围，比赛慎重考虑，乘以后接着除掉
//int j(int n)
//{
//    if (n == 0)
//        return 1;
//    int ret = 1;
//    while (n > 0)
//    {
//        ret *= n;
//        n--;
//    }
//    return ret;
//}
//int c(int n, int k)
//{
//    return j(n) / ((j(n - k)) * j(k));
//}
//int main()
//{
//    // 请在此输入您的代码
//    int n, k;
//    cin >> n >> k;
//    int ret = c(n - 1 + k, k - 1);
//
//    cout << ret << endl;
//    return 0;
//}

//上述方程可以简化为n-1+k的阶乘除以，k-1的阶乘和n的阶乘
//在化简为n到(n-k+1)的阶乘除以k-1的阶乘
//阶乘相除结果为为大的到（大减小）的阶乘
int c(int n, int k)
{
	//传的k是k-1，n是n-1+k
	//一下函数直接实现c(n,k)的阶乘
	if (n == 0 || k == n)
		return 1;
	k= min(k, n - k);
	int ret = 1;
	for (int i = 1;i <= k;i++)
	{
		ret *= (n - k + i);//n到(n-k+1)的阶乘是n的阶乘除以（n-k）的阶乘的结果
		ret /= i;//除以k的阶乘
	}
	return ret;
}

int main()
{
	int n,k;
	cin >> n >> k;
	int ret = c(n - 1 + k, k - 1);
	cout << ret << endl;
	return 0;
}

//正确答案，还要加上long long int
//long long int c(int n, int k)
//{
//	if (n == 0 || k == n)
//		return 1;
//	k = min(k, n - k);
//	long long int ret = 1;
//	for (int i = 1;i <= k;i++)
//	{
//		ret *= (n - k + i);//n到(n-k+1)的阶乘
//		ret /= i;//除以k的阶乘
//	}
//	return ret;
//}
//
//int main()
//{
//	int n, k;
//	cin >> n >> k;
//	long long int ret = c(n - 1 + k, k - 1);
//	cout << ret << endl;
//	return 0;
//}