#pragma once
#include <iostream>
using namespace std;

class Data
{
public:
	//友元函数声明，使得函数能访问类的私有成员
	friend ostream& operator<<(ostream& out, Data& d);	//流插入
	friend istream& operator>>(istream& in, Data& d);//流提取
	
	//初始化
	Data(int year = 2025, int month = 2, int day = 1);
	//打印函数
	void Print() const//const修饰this指针/////////////////////////
	{
		cout << _year << "-" << _month << "-" << _day << endl;
	}
	//比较大小

	bool operator<(Data& d);
	bool operator<=(Data& d);
	bool operator==(Data& d);

	bool operator>(Data& d);
	bool operator>=(Data& d);
	bool operator!=(Data& d);
	//获得天数
	int GetMonthDay(int year,int month);
	//日期加减天数
	Data& operator+=(int day);
	Data operator+(int day);
	Data& operator-=(int day);
	Data operator-(int day);
	//日期相减
	int operator-(Data& d);
	
private:
	int _year;
	int _month;
	int _day;
};

ostream& operator<<(ostream& out, Data& d)
{
	out<< d._year << d._month << d._day;
	return out;
}
istream& operator>>(istream& in, Data& d)
{
	in >> d._year >> d._month >> d._day;
	return in;
}