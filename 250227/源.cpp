#include<iostream>
#include<queue>
using  namespace std;
int find(string game, char tem)
{
	for (int i = 0;i < game.size() - 1;i++)
	{
		if (game[i] == tem)
		{
			return (i + 1);
		}
	}
	return 0;
}
int main()
{
	// 请在此输入您的代码
	string a, b;
	cin >> a >> b;
	queue<char> A, B;
	for (int i = 0;i < a.size();i++)
	{
		A.push(a[i]);
	}
	for (int i = 0;i < b.size();i++)
	{
		B.push(b[i]);
	}
	//从 A 开始，
	string game;
	game += A.front();
	A.pop();

	//循环开始
	while (!B.empty() && !A.empty())
	{
		//B出牌判断是否相等
		game += B.front();
		int res1 = find(game, B.front());
		B.pop();//拿出B的第一个元素
		if (res1)
		{
			//有相同的放回B
			for (int i = game.size() - 1;i >= res1 - 1;i--)

			{
				B.push(game[i]);
				game.erase(game.begin() + i);
			}
			//出牌
			continue;
		}
		else
		{//A出牌判断是否相等
		again:
			game += A.front();
			int res2 = find(game, A.front());
			A.pop();//拿出A的第一个元素
			if (res2)
			{
				//有相同的放回B
				for (int i = game.size() - 1;i >= res2 - 1;i--)
				{
					A.push(game[i]);
					game.erase(game.begin() + i);
				}
				//出牌
				goto again;
			}
		}
	}
	while (!A.empty())
	{
		cout << A.front();
		A.pop();
	}
	cout << endl;
	while (!B.empty())
	{
		cout << B.front();
		B.pop();
	}
	cout << endl;


	return 0;

}