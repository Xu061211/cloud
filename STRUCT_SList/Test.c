#include"List.h"

void TestList1()
{
	LTNode* plist = LTInit(plist);
	LTPushBack(plist, 1);
	LTPushBack(plist, 2);
	LTPushBack(plist, 3);
	LTPushBack(plist, 4);
	Print(plist);
	LTPopFront(plist);
	LTPopFront(plist);
	LTPopFront(plist);
	LTPopFront(plist);
	Print(plist);
	LTDestroy(plist);
}

int main()
{
	TestList1();
	return 0;
}