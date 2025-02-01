#include <iostream>
using namespace std;
bool istrue(char arr[], int left, int right)
{
    while (left < right)
    {
        if (arr[left] == arr[right])
        {
            left++;
            right--;
        }
        else
            return false;
    }
    return true;
}
int main()
{
    int a, b;
    cin >> a >> b;
    char arr[5001];
    for (int i = 0;i < a;i++)
    {
        cin >> arr[i];
    }
    while (b--)
    {
        int l,r;
        cin >> l >> r;
        
        if (istrue(arr, l-1, r-1))
        {
            cout << "YES" << endl;
        }
        else
            cout << "NO" << endl;
    }
     
    return 0;
}