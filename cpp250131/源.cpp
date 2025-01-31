#include<iostream>
using namespace std;
class a
{
public:
	a(int year=0,int month=0,int day=0)
	{
		//×¢Òâ³õÊ¼»¯
		 _year=year;
	     _month= month;
		 _day= day;
		cout << year << " " << month << " " << day << endl;
	}
private:
	int _year;
	int _month;
	int _day;
};
int main()
{
	a d1(2023, 10, 13);
	a d2(2024,11,13);
	return 0;
}