#include"AVLTree.h"
#include<vector>
//int main()
//{
//	int N = 10000;
//	srand((unsigned int)time(0));
//	vector<int> v;
//	v.reserve(N);
//	for (int i = 0;i < N;i++)
//	{
//		v.push_back(rand());
//	}
//	AVLTree<int, int> t;
//	for (auto e : v)
//	{
//		t.insert(make_pair(e, e));
//		cout << "Insert:" << e << "->" << t.IsBalance() << endl;
//	}
//	return 0;
//
//}
int main()
{
	int a[] = { 16,3,7,11,9,26,18,14,15 };
	AVLTree<int, int> t;
	for (auto e : a)
	{
		t.insert(make_pair(e, e));
		cout << "Insert:" << e << "->" << t.IsBalance() << endl;
	}
	return 0;

}
