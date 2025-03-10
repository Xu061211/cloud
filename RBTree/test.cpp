#include <iostream>
#include <memory>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long int> v;
    for (int i = 0;i < n;i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }
    long long  int sum1 = 0;
    long long  int sum2 = 0;
    for (int i = 0;i < n;)
    {
        if (i == n - 2 || i == n - 1)
        {
            sum1 += v[i];
            break;
        }
        if (v[i + 1] >= v[i + 2])
        {
            //先支付在跳
            sum1 += v[i];
            i += 2;
        }
        else
        {
            sum1 += v[i];
            i += 1;
        }
    }
    for (int i = 1;i < n;)
    {
        if (i == n - 1 || i == n - 2)
        {
            sum2 += v[i];
            break;
        }
        if (v[i + 1] >= v[i + 2])
        {
            //先支付在跳
            sum2 += v[i];
            i += 2;
        }
        else
        {
            sum2 += v[i];
            i += 1;
        }
    }
    long long int sum = min(sum1, sum2);
    cout << sum;
}