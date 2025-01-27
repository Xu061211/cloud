#include"Stack.h"
void InitStack(ST* ps)
{
	assert(ps);
	ps->a= (STDataType*)malloc(sizeof(STDataType) * 4);
	if (ps->a == NULL)
	{
		perror("malloc fail");
		return;
	}
	ps->capacity = 4;
	ps->top = 0;
}
void PushStack(ST* ps, STDataType x)
{
	assert(ps);
	if (ps->top == ps->capacity)
	{
		STDataType* tmp= (STDataType*)realloc(ps->a,sizeof(STDataType) *ps->capacity*2);
		if (tmp == NULL)
		{
			perror("realloc fail");
			return;
		}
		ps->a = tmp;
		ps->capacity *= 2;
	}
	ps->a[ps->top++] = x;
}
void PopStack(ST* ps)
{
	assert(!EmptyStack(ps));
	assert(ps);
	ps->top--;
}
STDataType TopStack(ST* ps)
{
	//Í·½øÎ²³ö
	assert(ps);
	assert(!EmptyStack(ps));
	return ps->a[ps->top-1];
}
bool EmptyStack(ST* ps)
{
	assert(ps);
	return ps->top == 0;
}
void DestroyStack(ST* ps)
{
	assert(ps);
	ps->top = 0;
	ps->capacity = 0;
	free(ps->a);
	ps->a = NULL;
}
int SizeStack(ST* ps)
{
	assert(ps);
	return ps->top;
}