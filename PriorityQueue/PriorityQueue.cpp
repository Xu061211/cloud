#include<iostream>
#include<vector>
#include<queue>
using namespace std;

namespace bit
{
	template<class T,class Container=vector<T>>
	class priority_queue
	{
	public:
		priority_queue()
		{ }
		void AdjustDown(int parent)
		{
				int child = parent * 2 + 1;
				while (child < _con.size())
				{
					if (child + 1 < _con.size()&&_con[child] < _con[child + 1] )
					{
						child = child + 1;
					}
					if (_con[child] > _con[parent])
					{
						swap(_con[child] , _con[parent]);
						parent = child;
						child = parent * 2 + 1;
					}
					else
						break;
				}
		}
		void AdjustUp(int child)
		{
			int parent = (child - 1) / 2;
			while (child > 0)
			{
				if (_con[child] > _con[parent])
				{
					swap(_con[child], _con[parent]);
					child = parent;
					parent = (child - 1) / 2;
				}
				else
					break;
			}
		}
		void pop()
		{
			swap(_con[0], _con[_con.size() - 1]);
			_con.pop_back();
			AdjustDown(0);
		}
		void push(const T& x)
		{
			_con.push_back(x);
			AdjustUp(_con.size() - 1);
		}

		const T& top()
		{
			return _con[0];
		}
		bool empty()
		{
			return _con.empty();
		}

		size_t size()
		{
			return _con.size();
		}
	public:
		template<class InputIterator>
		priority_queue(InputIterator first, InputIterator last)
		{
			while (first != last)

			{
				_con.push_back(*first);
				++first;
			}
			//½¨¶Ñ
			for (int i = (_con.size() - 1 - 1) / 2;i >= 0;i--)
			{
				AdjustDown(i);
			}
		}

	private:
		Container _con;
	};
	void test_priority_queue()
	{
		priority_queue<int>  pq;
		pq.push(1);
		pq.push(2);
		pq.push(3);
		pq.push(4);
		while (!pq.empty())
		{
			cout << pq.top() << " ";
			pq.pop();
		}
		cout << endl;


	}
}

int main()
{
	bit::test_priority_queue();
	return 0;
}