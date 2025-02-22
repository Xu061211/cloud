#include <iostream>
#include <iostream>
#include<math.h>
using namespace std;
int main()
{
    // 请在此输入您的代码
    long long int N, M;
    cin >> N >> M;
    long long int i = N;
    long long int tire = 0;
    long long int pos;
    while (N--)
    {
        long long int a;
        long long int b;
        cin >> a >> b;
        if (i == N + 1)
        {
            pos = 1;
        }
        if (pos < a)
        {
            tire += (a - pos);
            pos = a;
        }
        else if (pos >= a && pos <= b)
        {
            tire += 0;
        }
        else
        {
            tire += pos - b;
            pos = b;
        }
    }
    cout << tire << endl;
    return 0;
}