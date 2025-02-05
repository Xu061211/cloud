#include<iostream>
#include <vector> 
#include<list>
//#include<string>
using namespace std;
int main()
{
	size_t x;
	cin >> x;
	string strx;
	while (x)
	{
		size_t ret = x % 10;
		strx += ret + '0';
		x /= 10;
	}
	////逆置
	//reverse(strx.begin(),strx.end());
	//for (auto e : strx)
	//{
	//	cout << e << " ";

	//}
	//cout << endl;
	//遍历
	cout << strx.size() << endl;
	for (size_t i = 0;i < strx.size();i++)
	{
		strx[i]++;
	}
	for (size_t i = 0;i < strx.size();i++)
	{
		cout << strx[i] << " ";
	}
	cout << endl;
	//迭代器--正向
	//iterator
	//const_iterator
	//迭代器--反向
	//reverser_iterator
	//const_reverser_iterator
	string::iterator it = strx.begin();
	while (it != strx.end())
	{
		(*it)--;
		cout << *it << " ";
			++it;
	}
	cout << endl;
	string::reverse_iterator rit = strx.rbegin();
	// auto rit = strx.begin();
	while (rit != strx.rend())
	{
		cout << *rit << " ";
		++rit;
	}
	cout << endl;
	//范围for
	//底层替换为迭代器
	for (auto& ch : strx)
	{
		ch++;
	}
	for (auto ch : strx)
	{
		cout << ch << " ";
	}
	cout << endl;
	//任何容器都支持迭代器，并且用法相似
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(4);
	vector<int>::iterator vit = v.begin();
	while (vit != v.end())
	{
		cout << *vit << " ";
		++vit;
	}
	cout << endl;
	list<int> lt;
	lt.push_back(10);
	lt.push_back(20);
	lt.push_back(30);
	lt.push_back(40);
	list<int> ::iterator lit = lt.begin();
	while (lit != lt.end())
	{
		cout << *lit << " ";
		++lit;
		
	}
	cout << endl;
	//迭代器和容器进行配合
	reverse(v.begin(), v.end());
	reverse(lt.begin(), lt.end());
	for (auto e : v)
	{
		cout << e << " ";
	}
	cout << endl;
	for (auto e : lt)
	{
		cout << e << " ";
	}
	cout << endl;
	//return 0;
	string s1("hello");
	cout<<s1.size()<<endl;
	cout<<s1.length()<<endl;
	cout<<s1.max_size()<<endl;
	cout<<s1.capacity()<<endl;  
	return 0;
}