#include<iostream>
using namespace std;
class A
{
public:
    A()
    {
        sum += i;
        ++i;
    }
    static int  GetSum()
    {
        return sum;
    }
private:
    static int sum;
    static int i;
};
 int A::sum = 0;
int A:: i = 1;

int main()
{
    int n;
    cin >> n;
    A a[n];
    cout << A::GetSum() << endl;
    return 0;
}