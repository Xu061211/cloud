#include <iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> vv(n,vector<int>(n));
    for (int i = 0;i < n;i++)
    {
        for (int j = 0;j < i + 1;j++)
        {
            if (j == 0)
                vv[i][j] = 1;
            else if (j == i)
            {
                vv[i][j] = 1;
            }
            else {
                vv[i][j] = vv[i - 1][j - 1] + vv[i - 1][j];
            }
        }
    }
    for (int i = 0;i < n;i++)
    {
        for (int j = 0;j < i + 1;j++)
        {
            cout << vv[i][j] << " ";
        }
        cout << endl;
    }

}