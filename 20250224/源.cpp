#include<iostream>
#include<math.h>
using namespace std;
class Solution {
public:
    bool isnum(char c)
    {
        if (c <= '9' && c >= '0')
        {
            return true;
        }
        else
            return false;
    }
    int myAtoi(string str) {
        string num;
        int size = str.size();
        int flag = 1;
        for (int i = 0;i < size;i++)
        {
            if (str[i] == ' ')
            {
                continue;
            }
            if (str[i] == '-')
            {
                flag = -1;
                continue;
            }
            if (str[i] == '+')
            {
                flag = 1;
                continue;
            }
            if (isnum(str[i]))
            {
                num.push_back(str[i]);
            }
            else
            {
                break;
            }

        }
        int max = num.size();
        long long int res = 0;
        for (int i = 0;i < max;i++)
        {
            res += pow(10, max - i - 1) * (num[i] - '0');
        }
        long long int fin = res;
        for (int i = 0;i < 32;i++)
        {
            fin >>= 1;
        }
        if (fin != 0)
        {
            if (flag == -1)
                return INT_MIN;
            else
                return INT_MAX;
        }
        return res * flag;
    }


};
int main()
{
    Solution a;
    string s;
    cin >> s;
    cout << a.myAtoi(s) << endl;
    return 0;
}