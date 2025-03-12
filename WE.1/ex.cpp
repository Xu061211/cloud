#include <iostream>
#include<map>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> m;
    int Fib[100];
    Fib[0] = 0;
    Fib[1] = 1;
    m[0]++;
    m[1]++;
    for (int i = 2;i < 100;i++)
    {
        Fib[i] = Fib[i - 1] + Fib[i - 2];
        m[Fib[i]]++;
    }

    int count1 = 0;
    int count2 = 0;
    int count = 0;
    int e = n;
    cout << m[15];
    while (!m[e])
    {
        count1++;
        e--;
    }
    while (!m[n])
    {
        count2++;
        n++;
    }
    count = min(count1, count2);
    cout << count;

}