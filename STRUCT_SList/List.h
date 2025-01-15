#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int LTDataType;
typedef struct ListNode//有哨兵卫，头节点
{
	struct ListNode* next;
	struct ListNode* prev;
	LTDataType data;
}LTNode;
LTNode* LTInit();//初始化链表
void LTDestroy(LTNode* phead);//销毁链表
void LTPushBack(LTNode* phead, LTDataType x);//尾插
void LTPopBack(LTNode* phead);//尾删
LTNode* BuyListNode(LTDataType x);//开辟空间给输入的数字
void Print(LTNode* phead);//打印
bool LTEmpty(LTNode* phead);//判断链表是不是空的
void LTPushFront(LTNode* phead, LTDataType x);//头插
void LTPopFront(LTNode* phead);//头删
void LTInsert(LTNode* pos, LTDataType x);//在pos前插入一个值
void LTErase(LTNode* pos);//在pos前删除
LTNode* LTFind(LTNode* phead, LTDataType x);//找