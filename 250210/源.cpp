#include <iostream>
#include<string>
using namespace std;

int main()
{
	string s;
	getline(cin, s);
	auto pos = s.rfind(' ');
	if (pos ==s.npos)
	{
		return s.size();
	}
	else
	{
		return s.size() - pos-1;
	}

}