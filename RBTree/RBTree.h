//#pragma once
//#include<iostream>
//using namespace std;
//enum Colour
//{
//	RED,
//	BLACK
//};
//template<class K,class V>
//struct RBTreeNode
//{
//	RBTreeNode* _left;
//	RBTreeNode* _right;
//	RBTreeNode* _parent;
//
//	pair<K, V> _kv;
//	Colour _col;
//	RBTreeNode(const pair<K,V>& kv)
//		:_left(nullptr)
//		,_right(nullptr)
//		,_parent(nullptr)
//		,_kv(kv)
//		,_col(RED)
//	{ }
//};
//
//template<class K, class V>
//struct RBTree
//{
//	typedef RBTreeNode<K, V> Node;
//public:
//	bool Insert(const pair<K, V>& kv)
//	{
//		if (_root == nullptr)
//		{
//			_root = new Node(kv);
//			return true;
//		}
//		Node* parent = nullptr;
//		Node* cur = _root;
//		while (cur)
//		{
//			if (cur->_kv.first < kv.first)
//			{
//				parent = cur;
//				cur = cur->_right;
//			}
//			else if (cur->_kv.first > kv.first)
//			{
//				parent = cur;
//				cur = cur->_left;
//			}
//			else
//				return false;
//		}
//		cur = new Node(kv);
//		cur->_col=RED:
//		if (parent->_kv.first < kv.first)
//		{
//			parent->_right = cur;
//		}
//		else
//		{
//			parent->_left = cur;
//		}
//		cur->_parent = parent;
//
//		return true;
//	}
//	void RotateL(Node* parent)
//	{
//
//	}
//	void RotateL(Node* parent)
//	{
//
//	}
//
//private:
//	Node* _root;
//};
