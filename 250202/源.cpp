#include<iostream>
using namespace std;
class A
{
public:
	A()
	{
		++_scount;
	}
	A(const A& t)
	{
		++_scount;
	}
	~A()
	{
		--_scount;
	}
	//没有this指针，指定类域和访问限定符就可以访问
	static int GetACount()
	{
		return _scount; 
	}
private:

	/// 成员变量--属于每个一个类对象，存储对象里面
	int _a1=1;
	int _a2=2;
	//静态成员变量--属于类属于类的每个对象共享，存储在静态区
	static int _scount;
};
//全局位置，类外面定义
int A::_scount = 0;
void Func()
{
	static A aa2;
	cout << __LINE__ << ":" << A::GetACount() << endl;

}

//设计一个类，在类外面只能在栈上创建对象
class B
{
public:
static	B GetStackObj()
	{
		B bb;
		return bb;
	}
static B* GetHeapObj()
	{
		return new B;
	}
private:
	B(){}
private:
	int _a1;
	int _a2;
};
//设计一个类，在类外面只能在堆上创建对象
int main()
{
	cout << __LINE__ << ":" << A::GetACount() << endl;
	A aa1;
	Func();
	Func();
	B::GetHeapObj();
	B::GetStackObj();
	return 0;
}