#include"Data.h"
Data::Data(int year,int month,int day)
{
	_year = year;
	_month = month;
	_day = day;
}
bool Data::operator<(Data& d)
{
	if (_year < d._year)
	{
		return true;
	}
	else if (_year == d._year && _month < d._month)
	{
		return true;
	}
	else if (_year == d._year && _month == d._month && _day < d._day)
	{
		return true;
	}
	return false;
}
bool Data::operator<=(Data& d)
{
	if (*this < d || *this == d)
		return true;
	return false;
}
bool Data::operator==(Data& d)
{
	if(_year == d._year && _month == d._month && _day == d._day)
		return true;
	return false;
}

bool Data::operator>(Data& d)
{
	return !( * this <= d);
}
bool Data::operator>=(Data& d)
{
	return !(*this < d);
}
bool Data::operator!=(Data& d)
{
	return !(*this == d);
}
int Data::GetMonthDay(int year,int month)
{
	static int ArrMonth[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	if (month == 2 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)))
	{
		return 29;
	}
	return ArrMonth[month];

}
Data& Data::operator+=(int day)
{
	if (day < 0)
	{
		return Data::operator-=(-day);
	}
	_day += day;
	while (_day > GetMonthDay(_year, _month))
	{
		_day -= GetMonthDay(_year, _month);
		_month++;
		if (_month == 13)
		{
			_year++;
			_month = 1;
		}
	}
	return *this;
}
Data  Data::operator+(int day)
{
	Data tmp = *this;
	tmp += day;
	return tmp;
	
}
Data&  Data::operator-=(int day)
{
	if (day < 0)
	{
		return Data::operator+=(-day);
	}
	_day -= day;
	while (_day < 0)
	{
		_month--;
		if (_month == 0)
		{
			_year--;
			_month = 12;
		}
		 _day += GetMonthDay(_year, _month);
	}
	return *this;
}
Data  Data::operator-(int day)
{
	Data tmp =*this;
	tmp -= day;
	return tmp;

}

int Data::operator-(Data & d)
{
	int flag = 1;
	Data max = *this;
	Data min = d;
	if (min > max)
	{
		max = d;
		min = *this;
		flag = -flag;
	}
	int n = 0;
	
	while (min<max)
	{
		min += 1;
		n++;
	}
	return flag*n;
	
}
void Test()
{
	Data d1;
	Data d2(2023,5,5);
	cout << d1 - d2 << endl;
	cout << d2 - d1 << endl;
		 
}
int main()
{
	Data d1;
	Data d2(d1 - 100);
	d2.Print();
	Test();
	cout << d1.GetMonthDay(2000, 1);
	return 0;
}
