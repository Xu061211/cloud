#include<stdio.h>
#include<time.h>
#include<stdlib.h>
void menu()
{
	printf("************************\n");
	printf("*******1 . start********\n");
	printf("*******0 . exit ********\n");
	printf("************************\n");
}
void game()
{
	int arr[1];
	int x = rand()%100;//将随机数赋给x
	int num;
	while (1)
	{
		printf("请猜数字大小:>\n");
		scanf("%d", &num);
		if (x > num)
			printf("猜小了\n");
		else if (x < num)
			printf("猜大了\n");
		else
		{
			printf("猜对了\n");
			break;
		}
	}
}
int main()
{
	//创建一个变量来存储输入的数字
	int input;
	srand((unsigned int)time(NULL));
	do
	{
		menu();
		//输入数字
		printf("请选择:>\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();//printf("进入游戏\n");
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}
	} while (input);

	return 0;
}