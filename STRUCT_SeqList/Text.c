#include"SeqList.h"
void TestSeqList()
{
	SL s;
	SLInit(&s);//要记得初始化，不然会报错
	SLPushFront(&s,1);
	SLPushFront(&s, 2);
	SLPushFront(&s, 3);
	SLPushFront(&s, 4);
	SLPushFront(&s, 5);
	SLPushFront(&s, 5);
	SLPushFront(&s, 5);
	SLPushFront(&s, 5);
	SLPushFront(&s, 5);
    SLPrint(&s);
}
int main()
{
	TestSeqList();
	return 0;
}
