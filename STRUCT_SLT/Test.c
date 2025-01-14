#include"Slist.h"

void TestSList1()
{
	 SLTNode* plist=NULL;
	 SLPushFront(&plist,1);
	 SLPushFront(&plist, 4);
	 SLPushFront(&plist, 6);
	 SLPushFront(&plist, 5);
	 SLPushFront(&plist, 4);
	 SLTPrint(plist);
	 SLTNode* pos = SLTFind(plist, 6);
	 SLTEraseAfter( pos);
	 SLTPrint(plist);

		
}
int main()
{
	TestSList1();
	return 0;
}