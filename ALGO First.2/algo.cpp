#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> vv;
        for (int i = 0;i < n - 3;)
        {
            for (int j = i + 1;j < n - 2;)
            {
                int left = j + 1;
                int right = n - 1;
                long long  int res = (long long)target - nums[i] - nums[j];//要类型转换一下，防止数据过大超出范围
                while (left < right)
                {
                    int sum = nums[left] + nums[right];
                    if (sum > res) right--;
                    else if (sum < res) left++;//else if 记得加上，避免else匹配错误
                    else
                    {
                        vv.push_back({ nums[i],nums[j],nums[left],nums[right] });
                        left++;
                        right--;
                        //去重
                        while (left < right && nums[left] == nums[left - 1]) left++;
                        while (left < right && nums[right] == nums[right + 1]) right--;
                    }

                }
                j++;
                while (j < n - 2 && nums[j] == nums[j - 1]) j++;
            }
            i++;
            while (i < n - 3 && nums[i] == nums[i - 1]) i++;
        }
        return vv;
    }
};
int main()
{
    Solution s;
    vector<int> v{ 1, 0, -1, 0, -2, 2 };
    s.fourSum(v, 0);
    
	return 0;
}