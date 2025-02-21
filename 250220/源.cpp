#include<iostream>
#include<string>
using namespace std;
class Solution
{
public:
    string both(string sum1, string sum2);
    string multiply(string num1, string num2) {
        if (num1[0] == '0' || num2[0] == '0')
        {
            string res;
            res.push_back('0');
            return res;
        }
        else
        {
            int end1 = num1.size() - 1;
            int end2 = num2.size() - 1;
            int i = end1;
            string sum1;
            string sum2;
            while (end1 >= 0)
            {
                int jinwei = 0;
                int j = end2;
                while (j >= 0)
                {
                    int sum = (num1[end1] - '0') * (num2[j] - '0') + jinwei;
                    jinwei = sum / 10;
                    sum2 += to_string(sum % 10);
                    j--;
                }
                if (jinwei)
                {
                    sum2.push_back(jinwei + '0');
                }
                reverse(sum2.begin(), sum2.end());
                for (int count = i - end1;count > 0;count--)
                {
                    sum2.push_back('0');
                }

                sum1 = both(sum1, sum2);
                end1--;
                sum2.clear();

            }
            return sum1;
        }
    }
};
string Solution:: both(string sum1,string sum2)
{
    string res;
    int end1 = sum1.size() - 1;
    int end2 = sum2.size() - 1;
    int jinwei = 0;
    while (end1 >= 0 && end2 >= 0)
    {
        int sum = (sum1[end1] - '0') + (sum2[end2] - '0') + jinwei;
        jinwei = sum / 10;
        res += to_string(sum % 10);
        end1--;
        end2--;
    }
    if (end1>=0)
    {
        for (int i = end1;i >= 0;i--)
        {
            int sum = (sum1[i] - '0') + jinwei;
            if (sum >= 10)
            {
                jinwei = sum / 10;
                res += to_string(sum % 10);
            }
            else
            {
                res.push_back(sum1[i] + jinwei);
                jinwei = 0;
            }
        }
    }
    if (end2>=0)
    {
        for (int i = end2;i >= 0;i--)
        {
            int sum = (sum2[i] - '0') + jinwei;
            if (sum >= 10)
            {
                jinwei = sum / 10;
                res += to_string(sum % 10);

            }
            else
            {
                jinwei = 0;
                res.push_back(sum+'0');
            }
        }
    }
    if (jinwei)
    {
        res.push_back(jinwei+'0');
    }
    reverse(res.begin(), res.end());
   // cout << res << endl;
	return res;
}

int main()
{
    string sum1;
    string sum2;
    Solution a;
    cin >> sum1;
    cin >> sum2;
    cout << a.both(sum1, sum2)<<endl;
    cout << a.multiply(sum1, sum2) << endl;
    return 0;
}
