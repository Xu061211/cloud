#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int hash1[26] = { 0 };
        vector<int> res;
        for (auto e : p) hash1[e - 'a']++;
        int hash2[26] = { 0 };
        int n = s.size();
        int m = p.size();
        for (int left = 0, right = 0, count = 0;right < n;right++)
        {
            //½ø´°¿Ú
            char in = s[right];
            if (++hash2[in - 'a'] <= hash1[in - 'a']) count++;
            if (right - left + 1 > m)
            {
                char out = s[left++];
                if ((hash2[out - 'a']--) <= hash1[out - 'a']) count--;
            }
            if (count == m) res.push_back(left);
        }
        return res;
    }

};
int main()
{
    Solution s;
    string q, p;
    cin >> q;
    cin >> p;
    s.findAnagrams(q,p);
	return 0;
}