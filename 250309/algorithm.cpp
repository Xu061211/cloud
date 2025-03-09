#include<iostream>
#include<map>
#include<vector>
using namespace std;
int main()
{
    string s;
    cin >> s;
    for (int i = 0;i < s.size();)
    {
        if (i != s.size() - 1 && s[i] == s[i + 1])
        {
            s.erase(s.begin() + i, s.begin() + i + 2);
            i = i - 1;
            if (i < 0)
                i = 0;
            continue;
        }
        i++;
    }
    if (s.size())
        cout << s;
    else
        cout << 0;
	return 0;
}