#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s1;
	//s1.erase(5);
	//s1.replace(6, 4, "xxxxxxxxxxxxxxxxxxxxxxx");
	getline(cin, s1);
	int pos = s1.rfind(' ');
	if (pos != s1.npos)
	{
		cout << s1.size() - (pos + 1) << endl;
	}
	else
	{
		cout << s1.size() << endl;
	}
	return 0;
}