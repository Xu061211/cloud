#include <iostream>
#include<vector>
using namespace std;
int main()
{
    // 请在此输入您的代码
    int N, K;
    cin >> N >> K;
    vector<vector<int>> vv;
    int n = N;
    vv.reserve(N);
    while (N--)
    {
        int wide, lenth;
        cin >> wide >> lenth;
        vector<int> v;
        v.push_back(wide);
        v.push_back(lenth);
        vv.push_back(v);
    }
    int left = 0 ;
    int right = 100000;
    int a = (left + right) / 2;
    int res;
    while (left<right)
    {
        long long int count = 0;
        for (int i = 0;i < n;i++)
        {
            count += (vv[i][0] / a) * (vv[i][1] / a);
        }
        if (count >= K)
        {
            res = a;
            left = a+1;
            a = (left + right) / 2;
        }
        else
        {
            right = a-1;
            a = (left + right) / 2;
        }
    }
    cout << res << endl;
    return 0;
}