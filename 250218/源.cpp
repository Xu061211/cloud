#include <iostream>
void fun(int a)
{
    if (a / 2)fun(a / 2);
    printf("%d", a % 2);
}
int main()
{
    int a = 20241111;
    fun(a);
    return 0;
}