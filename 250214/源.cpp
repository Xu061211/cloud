#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        int begin = 0;
        int end = s.size() - 1;
        int left = begin;
        while (begin <= end)
        {
            
            if (s[begin] != ' ')
            {
                begin++;
            }
            else
            {
                int right = begin - 1;
                while (left < right)
                {
                    swap(s[left], s[right]);
                    left++;
                    right--;
                }
                left = begin + 1;
                begin++;

            }
        }
        int pos = s.rfind(' ');

        left = pos + 1;

        int right = s.size() - 1;

        while (left < right)

        {

            swap(s[left], s[right]);

            left++;

            right--;

        }

        return s;
    }
};
using namespace std;
int main()
{
    Solution a;
	string s;
    getline(cin, s);
    cout << a.reverseWords(s) << endl;
	
}