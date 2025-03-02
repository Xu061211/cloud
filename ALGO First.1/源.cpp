//注释为写代码时未考虑的地方
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> vv;
        sort(nums.begin(), nums.end());
        for (int i = 0;i < nums.size() - 2&&nums[i]<=0;)
        {
            int left = i + 1, right = nums.size() - 1;
            int target = -nums[i];
            while (left < right)
            {
                if (nums[left] + nums[right] > target) right--;
                else if (nums[left] + nums[right] < target)left++;
                else
                {
                    vv.push_back({ nums[i],nums[left],nums[right] });
                    right--;
                    left++;
                    //去重实在符合条件的情况下去重的
                    while (left < right && nums[left] == nums[left - 1]) left++;
                    while (left < right && nums[right] == nums[right + 1]) right--;
                }
               
            }
            i++;
            //注意防止i越界
            //比如0，0，0
            //i会访问到最后一个元素的下一位
            while (i<nums.size()&&nums[i] == nums[i - 1]) i++;
               
        }

        return vv;
    }
};

int main()
{
    Solution s;
    vector<int> v;
    int a;
    while (cin >> a)
    {
        v.push_back(a);
        if (cin.get() == '\n')
            break;
    }
    s.threeSum(v);
    return 0;
}