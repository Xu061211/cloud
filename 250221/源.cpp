#include<iostream>
using namespace std;
//当基类和派生类的析构函数都是虚函数，且通过基类指针删除派生类对象时，会先调用派生类的析构函数，再调用基类的析构函数
//当他们的析构函数都不是时，要释放派生类的空间是先调用派生类的析构函数，然后调用基类的
//正常情况：先派生类析构函数，再基类析构函数
class Person
{
public:
	virtual  ~Person()
	{
		cout << "~person()" << endl;
	}
};
class Student :public Person
{

public:
	virtual  ~Student()
	{
		cout << "~Student()" << endl;
	}
};
int main()
{
	Person* p = new Person;

	delete p;
	p = new Student;
	delete p;

	Student* a;
	a = new Student;
	delete a;
	return 0;

}