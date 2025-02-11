#include<iostream>
#include<string>
using namespace std;
class Solution {
public:
    bool isword(char a)
    {
        if( (a>='a' && a <= 'z') || (a >= 'A'&&a<='Z'))
            return true;
        else
            return false;
    }
    bool isnum(char a)
    {
        if (a >= '0' && a <= '9')
            return true;
        else
            return false;
    }
    bool isPalindrome(string s) {
        int begin = 0;
        int end = s.size() - 1;
        while (begin < end)
        {
            if((!isword(s[begin]))&&(!isnum(s[begin])))
            {
                begin++;
                continue;
            }
            if ((!isword(s[end])) && (!isnum(s[end])))
            {
                end--;
                continue;
            }
            if (isword(s[begin]) && isword(s[end]))
            {
                if (s[begin] == s[end] || s[begin] + 32 == s[end] || s[begin] - 32 == s[end])
                {
                    begin++;
                    end--;
                }
                else
                    return false;
            }
            else if (!isword(s[begin]) && !isword(s[end]))
            {
                if (s[begin] == s[end])
                {
                    begin++;
                    end--;
                }
                else
                    return false;

            }
            else
                return false;
        }
        return true;

    }
};

int main()
{
    Solution a;
    string s;
    getline(cin, s);
    a.isPalindrome(s);

                                
}