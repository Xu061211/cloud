#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
typedef int HPDataType;

typedef struct Heap
{
	HPDataType* a;
	int size;
	int capacity;
}HP;

void HeapInit(HP* php);//初始化
void HeapPush(HP* php,HPDataType x);//插入
//由于每次插入时都会向上调整，所以一开始的顺序一定是对的，不会出现向下调整的情况
void AdjustUp(HPDataType* a, int child);//向上调整
void AdjustDown(HPDataType* a,int n,int parent);//向下调整
void HeapPop(HP* php);//间接删除最大值
HPDataType HeapTop(HP* php);
bool HeapEmpty(HP* php);
int HeapSize(HP* php);
void HeapDestroy(HP* php);