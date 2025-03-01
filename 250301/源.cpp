#include<iostream>
#include<map>
#include<vector>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        vector<int> v;
        while (left < right)
        {
            v.push_back(min(height[left], height[right]) * (right - left));
            if (height[left] > height[right]) right--;
            else left++;
        }
        int max = 0;
        for (int i = 0;i < v.size();i++)
        {
            if (v[i] > max)
            {
                max = v[i];
            }
        }
        return max;

    }
};
int main()
{
    //≤‚ ‘”√¿˝
    // 1,8,6,2,5,4,8,3,7
    // ‰≥ˆ49;
    Solution s;
    vector<int> v;
    int a;
    while (cin >> a)
    {
        v.push_back(a);
        if (cin.get() == '\n')
            break;
    }
    cout << s.maxArea(v) << endl;
    return 0;
}