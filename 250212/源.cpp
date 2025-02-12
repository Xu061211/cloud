//根据二叉树的思想来写，较难
//#include <iostream>
//using namespace std;
//int ideas(int n, int* count)
//{
//    if (n == 0 || n == 1)
//    {
//        (*count)++;
//        return *count;
//    }
//    else {
//        ideas(n - 2, count);
//        ideas(n - 1, count);
//        return *count;
//    }
//
//}
//int main() {
//    int n;
//    cin >> n;
//    int count = 0;
//    int ret = ideas(n, &count);
//}

//用分解的思路来写
//上一阶，一种方法
//上两阶，两种方法
//上三阶，有(3-1)阶和(3-2)阶的方法
//上四阶，有(4-1)阶和(4-2)阶的方法
//.......
#include<iostream>
using namespace std;
int ideas(int n)
{
	if (n == 1)
		return 1;
	else if (n == 2)
		return 2;
	else
		return ideas(n - 2) + ideas(n - 1);
}
int main()
{
	int n;
	cin >> n;
	int ret=ideas(n);
	cout << ret << endl;
	return 0;
}