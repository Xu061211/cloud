#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int BTDataType;
typedef struct BinaryTeeNode
{
	BTDataType data;
	struct BinaryTeeNode* left;
	struct BinaryTeeNode* right;
}BTNode;

typedef BTNode* QDataType;
//nest链接下一个
typedef struct QueueNode
{
	struct QueueNode* next;
	QDataType data;
}QNode;
//两个指针指向对头和对位，以及size指向最后一个元素的下一位
typedef struct Queue
{
	QNode* head;
	QNode* tail;
	QDataType size;
}Queue;
void QueueInit(Queue* pq);
void QueueDestroy(Queue* pq);
void QueuePush(Queue* pq, QDataType x);
void QueuePop(Queue* pq);
QDataType QueueSize(Queue* pq);
bool QueueEmpty(Queue* pq);
QDataType QueueFront(Queue* pq);
QDataType QueueBack(Queue* pq);