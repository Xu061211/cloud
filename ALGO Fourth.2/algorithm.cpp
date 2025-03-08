#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int, int> hash;
        int sum = 0;
        int ret = 0;
        hash[0] = 1;
        for (auto e : nums)
        {
            sum += e;
            if (hash[sum - k]) ret += hash[sum - k];
            hash[sum]++;
        }
        return ret;
    }
};
int main()
{
    Solution s;
    vector<int> v{ 1,-1,0 };
    s.subarraySum(v, 0);
	return 0;
}