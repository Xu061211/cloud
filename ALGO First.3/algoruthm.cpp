#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int cur = 0, dest = -1, n = arr.size();//我这里写的是det=0,导致的错误
        while (cur < n)
        {
            if (arr[cur]) dest++;
            else dest += 2;
            if (dest >= n - 1) break;
            cur++;
        }
        if (dest == n)
        {
            arr[--dest] = 0;
            dest--;
            cur--;
        }
        while (cur >= 0)
        {
            if (arr[cur]) arr[dest--] = arr[cur--];
            else
            {
                arr[dest--] = 0;
                arr[dest--] = 0;
                cur--;
            }
        }
    }
};
int main()
{
    vector<int> v{0, 0, 0, 0, 0, 0, 0};
    Solution s;
    s.duplicateZeros(v);
    return 0;
}