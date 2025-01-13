#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#define INIT_CAPACITY 4
typedef int SLDataType;//typedf后要用;
//动态顺序表
typedef struct SeqList
{
	SLDataType* a;
	int size;    //有效数据个数
	int capacity;//空间容量
}SL;
//增删查改
void SLInit(SL* ps);//初始化
void SLDestroy(SL* ps);//销毁
void SLPushBack(SL* ps,SLDataType x);//尾插
void SLPopBack(SL* ps);//尾删
void SLPushFront(SL* ps,SLDataType x);//头插
void SLPopFront(SL* ps);//头删
void SLPrint(SL* ps);//输出
void SLCheckCapacity(SL* ps);//检查是否扩容
void SLInset(SL* ps, int pos, SLDataType x);//中间插入
void SLErase(SL* ps, int pos);//中间删除
int SLFind(SL* ps, SLDataType x);//找到元素对应的下标