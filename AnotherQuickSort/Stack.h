#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int STDataType;
typedef struct Stack
{
	STDataType* a;
	int top;
	int capacity;
}ST;

void InitStack(ST* ps);
void PushStack(ST* ps, STDataType x);
void PopStack(ST* ps);
STDataType TopStack(ST* ps);
bool EmptyStack(ST* ps);
void DestroyStack(ST* ps);
int SizeStack(ST* ps);