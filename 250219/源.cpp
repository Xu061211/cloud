#include<iostream>
#include<string>
using namespace std;

class Solution {
public:
    string multiply(string num1, string num2) {
        long double a = stold(num1);
        long double b = stold(num2);
        long double c = a * b;
        string res;
        res = to_string(c);
        int i = 0;
        string fin;
        while (res[i] != '.')
        {
            fin.push_back(res[i]);
            i++;
        }
        fin.reserve();
        return fin;

    }

};

int main()
{
    Solution a;
    cout << a.multiply("123", "5526") << endl;
    return 0;

}