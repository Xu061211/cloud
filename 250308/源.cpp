#include <iostream>
#include<vector>
#include<math.h>
using namespace std;
int main()
{
    // 请在此输入您的代码
    int n;
    cin >> n;
    vector<int> v;
    vector<int> zero;
    vector<int> one;
    string a;
    cin >> a;
    for (int i = 0;i < n;i++)
    {
        if (a[i] == '0') zero.push_back(i); // 1 3 5 6
        else if (a[i] == '1') one.push_back(i);// 0 2 4
    }
    if (one.size() == 0)
    {
        for (int i = 0;i < n;i++)
            cout << -1 << " ";
        return 0;
    }
    vector<int> res;
    for (int i = 0;i < zero.size();i++)
    {
        int min = 5000;
        for (int j = 0;j < one.size();j++)
        {
            int sum = abs(zero[i] - one[j]);
            if (sum < min)
                min = sum;
        }
        res.push_back(min);
    }
    for (auto e : res)
        cout << e << " ";

    return 0;
}