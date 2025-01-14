#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
typedef int SLTDataType;

typedef struct SListNode
{
	SLTDataType data;
	struct SListNode* next;
}SLTNode;

void SLTPrint(SLTNode* phead);//打印单链表
void SLPushBack(SLTNode** pphead, SLTDataType x);//尾插
void SLPushFront(SLTNode** pphead, SLTDataType x);//头插
SLTNode* BuySLTNode(SLTDataType x);
void SLPopBack(SLTNode** pphead);//尾删
void SLPopFront(SLTNode** pphead);//头删
SLTNode* SLTFind(SLTNode* phead, SLTDataType x);//查找
void SLTInsert(SLTNode** pphead,SLTNode* pos, SLTDataType x);//pos前插入
void SLTErase(SLTNode** pphead,SLTNode* pos);//pos前删除
void SLTInsertAfter(SLTNode* pos, SLTDataType x);//pos后插入
void SLTEraseAfter(SLTNode* pos);//pos后删除