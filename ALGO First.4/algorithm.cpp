#include<iostream>
#include<algorithm>
#include<map>
#include<vector>
using namespace std;
class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int res = 0;
        sort(nums.begin(), nums.end());
        int n = nums.size() - 1;
        while (n >= 2)
        {
            int left = 0, right = n - 1;
            while (left < right)
            {
                if (nums[left] + nums[right] > nums[n])
                {
                    res += right - left;
                    right--;
                }
                else
                {
                    left++;
                }
            }
            n--;
        }

        return res;
    }
};
int main()
{
	return 0;
}