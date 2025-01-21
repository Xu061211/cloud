
#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>
#include<time.h>
typedef int HPDataType;
typedef struct
{
	HPDataType* a;
	int size;
	int capacity;
}HP;

void HeapInit(HP* php);//初始化
void HeapDestroy(HP* php);//销毁
void HeapPush(HP* php, HPDataType x);//插入
void HeapPop(HP* php);//头删
void AdjustUp(HPDataType* a, int child);//大堆向上调整
void AdjustDown(HPDataType* a, int n, int parent);//大堆向下调整
void AdjustDownLittle(HPDataType* a, int n, int parent);//小堆向下调整
HPDataType HeapTop(HP* php);//知道头
bool HeapEmpty(HP* php);