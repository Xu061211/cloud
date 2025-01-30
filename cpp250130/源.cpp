#include<iostream>

using namespace std;

int main()
{
	int a[10] = { 8,9,10,11,12,13,45,88,89,100 };
	for (auto e:a)
	{
		cout << e << " ";
	}
	cout << endl;
	return 0;
}