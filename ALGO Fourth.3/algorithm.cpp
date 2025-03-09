#include<iostream>
#include<algorithm>
#include<map>
#include<vector>
using namespace std;
class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for (auto& e : nums)
        {
            if (e == 0)
                e = -1;
        }
        map<int, int> hash;//第二存下标，默认的前缀和为0的下标存的是-1
        int sum = 0;
        hash[0] = -1;
        int ret = 0;
        for (int i = 0;i < nums.size();i++)
        {
            sum += nums[i];
            if (hash.count(sum)) ret = max(ret, i - hash[sum]);//由于这里存的不在是次数，所以要用count
            else hash[sum] = i;
        }
        return ret;
    }
};
int main()
{
    return 0;
}