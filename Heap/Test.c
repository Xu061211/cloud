#include"Heap.h"
int main()
{
	HP hp;
	HeapInit(&hp);
	HeapPush(&hp, 3);
	HeapPush(&hp, 23);
	HeapPush(&hp, 12);
	HeapPush(&hp, 1);
	HeapPush(&hp, 325);
	HeapPush(&hp, 32);
	int k = 0;
	scanf("%d", &k);
	while (!HeapEmpty (&hp)&&k--)
	{
		printf("%d ", HeapTop(&hp));
		HeapPop(&hp);
	}
	printf("\n");

	return 0;
}
