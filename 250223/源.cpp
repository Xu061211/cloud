#include<iostream>
#include<math.h>
using namespace std;
class Solution {
public:
    bool isnum(char s)
    {
        if (s <= '9' && s >= '0')
            return true;
        else
            return false;
    }
    long long int myAtoi(string str) {
        int size = str.size();
        if (size > 32)
        {
            size = 32;
        }
        long long int sum = 0;
        int count = 0;
        int first = 0;
        int j = 0;
        while (!isnum(str[j]))
        {
            j++;
        }
        for (int h = 0;h <= j;h++)
        {
            if (str[h] == '-')
            {
                first = 1;
                break;
            }
        }
        for (int i = 0;i < size;i++)
        {
            if (isnum(str[size - i - 1]))
            {
                sum += (str[size-i-1] - '0') * pow(10, count);
                count++;
            }
            
        }
        if (first)
        {
            return -sum;
        }
        return sum;
    }
};
int main()
{
    Solution a;
    string s("-45");
    cout << a.myAtoi(s) << endl;
}