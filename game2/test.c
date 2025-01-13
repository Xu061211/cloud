#include"game.h"
//char board[ROW][COL];//正确
void game()
{
	char board[ROW][COL] ;//创建二维数组
	char ret;
	InitBoard(board, ROW, COL);
	PrintBoard(board, ROW, COL);
	while (1)
	{
		printf("玩家下棋:>\n");
		PlayerMove(board, ROW, COL);
		PrintBoard(board, ROW, COL);
		ret=Winner(board, ROW, COL);
		if (ret!='C')
		{
			break;
		}
		printf("电脑下棋:>\n");
		ComputerMove(board, ROW, COL);
		PrintBoard(board, ROW, COL);
		ret=Winner(board, ROW, COL);
		if (ret!='C')
		{
			break;
		}

	}
	if (ret == '*')
		printf("玩家赢\n");
	else if (ret == '#')
		printf("电脑赢\n");
	else
		printf("平局\n");
	
}
int main()
{

	srand((unsigned)time(NULL));
	//char board[ROW][COL] ;错误
	int input;
	do
	{
		menu();//使用菜单函数
		printf("请选择:>\n");
		scanf("%d", &input);
		switch (input)
		{
		case  1:
			game();//printf("进入游戏\n");
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，重新选择\n");
			break;
		}

	} while (input);

	return 0;
}



