#include<iostream>
#include<vector>
#include<map>
//if(sum-x)%k==0  前缀和
//sum%k==x%k   证明 只要求出 sum%k 的余数在之前是否存在即可
//如果sum是负数，sum%k修正为sum%k+k
//为了包含整数，修改为(sum%k+k)%k
using namespace std;
class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int res = 0;
        int sum = 0;
        map<int, int> hash;
        hash[0 % k] = 1;
        for (auto e : nums)
        {
            sum += e;
            int r = (sum % k + k) % k;
            if (hash[r]) res += hash[r];
            hash[r]++;
        }
        return res;
    }
};

int main()
{
    return 0;
}
