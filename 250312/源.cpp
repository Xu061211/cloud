#include <iostream>
#include<vector>
#include<queue>
using namespace std;
typedef long long LL;
int main() {
    LL n, k;
    cin >> n >> k;
    priority_queue<LL> s;
    LL sum = 0, x;
    while (n--)
    {
        cin >> x;
        sum += x;
        if (x % 2 == 0)
            s.push(x);

    }

    while (s.size() && k--)
    {
        LL t = s.top() / 2;
        s.pop();
        sum -= t;
        if (t % 2 == 0)
            s.push(t);

    }
    cout << sum;
    return 0;

}