#include"Heap.h"
//与老师相差的地方在与构建函数的地方都忘记assert判断是否为空
void HeapInit(HP* php)
{
	assert(php);
	HPDataType* a = (HPDataType*)malloc(sizeof(HPDataType) * 4);
	assert(a);
	php->size = 0;
	php->capacity = 4;
}


void HeapDestroy(HP* php)
{

	assert(php);
	php->size = 0;
	php->capacity = 0;
	free(php->a);
	php->a = NULL;
}
void HeapPush(HP* php, HPDataType x) //这里应该时HPDataType x 不是指针类型的哦
{
	assert(php);
	if (php->size == php->capacity)
	{
		HPDataType* tmp = (HPDataType*)realloc(php->a, sizeof(HPDataType) * 2 * php->capacity);
		assert(tmp);
		php->a = tmp;
		php->capacity *= 2;
	}
	php->a[php->size] = x;
	php->size++;
	AdjustUp(php->a, php->size - 1);
}

void Swap(HPDataType* p1, HPDataType* p2)
{
	HPDataType tmp = *p1;
	*p1 = *p2;
	*p2 = tmp;
}


void AdjustUp(HPDataType* a, int child)
{
	int parent = (child - 1) / 2;
	while (child)
	{
		if (a[child] > a[parent])
		{
			Swap(&a[child], &a[parent]);
			child = parent;
			parent = (child - 1) / 2;
		}
		else
			break;
	}
}

void AdjustDown(HPDataType* a, int n, int parent)
{

	int child = parent * 2 + 1;
	//while (child < n)
	//{
	//	//选出左右孩子中大的那一个
	//	if (child + 1 < n && a[child + 1] > a[child])
	//这一部分自己写时不清楚
	while (child < n)
	{
		if (child + 1 < n && a[child] < a[child + 1])//child是左孩子child+1是右孩子,这里大小关系弄错导致后面的运行不符合预期
		{
			child++;
		}
		if (a[child] > a[parent])
		{
			Swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
			break;
	}
}

void AdjustDownLittle(HPDataType* a, int n, int parent)
{
	int child = parent * 2 + 1;
	while (child < n)
	{
		if (child + 1 < n && a[child] > a[child + 1])
		{
			child++;
		}
		if (a[child] < a[parent])
		{
			Swap(&a[child], &a[parent]);
			parent = child;
			child = parent * 2 + 1;
		}
		else
			break;
	}
}
void HeapPop(HP* php)//一般是删头
{
	assert(php);
	assert(!HeapEmpty(php));
	Swap(&php->a[0], &php->a[php->size - 1]);
	AdjustDown(php->a, php->size, 0);
	php->size--;
}

HPDataType HeapTop(HP* php)
{
	assert(php);
	return php->a[0];
}

bool HeapEmpty(HP* php)
{
	assert(php);
	return php->size == 0;
}

int HeapSize(HP* php)
{
	assert(php);
	return php->size;
}