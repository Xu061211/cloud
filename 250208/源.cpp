#include <iostream>
using namespace std;
int main()
{
    // 请在此输入您的代码
    string c;
    cin >> c;
    int countl = 0;
    int countr = 0;
    int countu = 0;
    int countd = 0;
    for (auto e : c)
    {
        if (e == 'L')
            countl++;
        else if (e == 'R')
            countr++;
        else if (e == 'U')
            countu++;
        else if (e == 'D')
            countd++;
    }
    int num = 0;
    if (c.size() % 2 == 0)
    {
        num += abs(countr - countl);
        num += abs(countu - countd);
        cout << num / 2 << endl;
    }
    else
        cout << -1 << endl;
    return 0;
}