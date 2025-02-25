#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
    int firstUniqChar(string s) {
        for (int i = 0;i < s.size();i++)
        {
            int count = 1;
            int j = 0;
            while (j < s.size())
            {
                if (s[i] == s[j]&&i!=j)
                {
                    count = 0;
                    break;
                }
                else
                    j++;
            }
            if (count)
                return i;

        }
        return -1;
    }
};
int main()
{
    Solution s;
    string a;
    cin >> a;
    cout << s.firstUniqChar(a)<< endl;
    return 0;
}