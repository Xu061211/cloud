#include"RBTree.h"

int main()
{
	int a[] = { 4,2,6,1,3,5,15,7,16,14};
	RBTree<int, int> v;
	for (auto e : a)
	{
		if (e == 14)
		{
			int x = 0;
		}
		v.Insert(make_pair(e, e));
		v.IsBalance();
		cout << "Insert:" << e << "->" << v.IsBalance() << endl;
	}
	return 0;
}


