//思路大致知道，但落实却有一些问题，太依赖讲解时的记忆，导致思路混乱
#include<iostream>
#include<algorithm>
#include<map>
using namespace std;
class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int> hash1;
        map<char, int> hash2;
        for (const auto& e : t)
        {
            hash1[e]++;
        }
        int kinds = hash1.size();
        int n = s.size();
        int minlenth = INT_MAX;
        int begin = -1;//没想到要记录起始位置
        for (int right = 0, count = 0, left = 0;right < n;right++)
        {
            //进窗口
            char in = s[right];
            if (++hash2[in] == hash1[in]) count++; //维护count
            while (count == kinds)
            {
                if (right - left + 1 < minlenth)
                {
                    minlenth = right - left + 1;
                    begin = left;
                }
                //出窗口
                /////////////////出窗口时是已经符合题目条件，切记，多次忘记
                char out = s[left++];
                if (hash2[out]-- == hash1[out]) count--;
            }

        }
        if (begin == -1)
            return "";
        else
            return s.substr(begin, minlenth);
    }
};
int main()
{
    string a, b;
    cin >> a >> b;
    Solution s;
    s.minWindow(a, b);
	return 0;
}