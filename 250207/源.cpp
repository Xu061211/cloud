#include <iostream>
using namespace std;
class Data
{
public:
    Data(int year, int month, int day)
        :_year(year)
        , _month(month)
        , _day(day) {
    }
    int Getday(int year, int month);
    bool operator>(Data& a);
    bool operator>=(Data& a);
    bool operator==(Data& a);
    bool operator<(Data& a);
    bool operator<=(Data& a);
    bool operator!=(Data& a);
    Data& operator+=(int day);
    int getyear()
    {
        return _year;
    }
    int getmonth()
    {
        return _month;
    }
    int getday()
    {
        return _day;
    }
private:
    int _year;
    int _month;
    int _day;

};
bool Data::operator>(Data& a)
{
    if(_year > a._year)
        return true;
    else if (_year == a._year && _month > a._month)
        return true;
    else if (_year == a._year && _month == a._month && _day > a._day)
        return true;
    else
        return false;
}
bool Data::operator>=(Data& a)
{
    if (*this > a || *this == a)
        return true;
    else
        return false;
}
bool Data::operator==(Data& a)
{
    if (_year == a._year && _month == a._month && _day == a._day)
        return true;
    else
        return false;
}
bool Data::operator<(Data& a)
{
    if (*this >= a)
        return false;
    else
        return true;
}
bool Data:: operator<=(Data& a)
{
    if (*this > a)
        return false;
    else
        return true;
}
bool Data::operator!=(Data& a)
{
    if (*this == a)
        return false;
    else
        return true;
}
int Data::Getday(int year, int month)
{
    int Month[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    if (((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) && month == 2)
    {
        return 29;
    }
    else
        return Month[month];
}
Data& Data:: operator+=(int day)
{
    _day += day;
    while (_day > Getday(_year,_month))
    {
        _day -= Getday(_year,_month);
        _month++;
        if (_month == 13)
        {
            _year++;
            _month = 1;
        }
    }
    return *this;

}

int dayback(int n)
{
    int a[10] = { 13,1,2,3,5,4,4,2,2,2 };
    if (n == 0)
        return a[n];
    else if (n >= 1 && n <= 9)
        return a[n] + a[0];
    else
    {
        int ret = 0;
        while (n)
        {
            ret += a[n % 10];
            n /= 10;
        }
        return ret;
    }
}
int main()
{
    // 请在此输入您的代码
    Data a(2000, 1, 1);
    Data b(2024, 4, 13);
    int count = 0;
    while (a <= b)
    {
        if (dayback(a.getyear()) + dayback(a.getmonth()) + dayback(a.getday()) > 50)
        {
            count++;
        }
        a += 1;
    }
    cout << count << endl;

    return 0;
}