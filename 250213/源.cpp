#include<iostream>
using namespace std;
class Solution {
public:
    string reverseStr(string s, int k) {
        int begin = 0;
        int end = s.size() - 1;
        while (begin <= end)
        {
            begin += 2 * k;
            if (begin - 1 - k > end)
            {
                int left = begin - 2 * k;
                int right = end;
                while (left <= right)
                {
                    swap(s[right], s[left]);
                    right--;
                    left++;
                }
            }
            else
            {
                int left = begin - 2 * k;
                int right = begin - k - 1;
                while (left <= right)
                {
                    swap(s[right], s[left]);
                    right--;
                    left++;
                }

            }
        }
        return s;
    }
};

int main()
{
    string s;
    cin >> s;
    Solution tem;
    int k;
    cin >> k;
    cout << tem.reverseStr(s,k) << endl;

    return 0;
}