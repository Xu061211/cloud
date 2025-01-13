#include"game.h"
void menu()
{
	printf("*******************\n");
	printf("******1. start ****\n");
	printf("******0. exit  ****\n");
	printf("*******************\n");
	printf("*******************\n");
}


void InitBoard(char board[ROW][COL], int row, int col)
{
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
		{
			board[i][j] = ' ';
		}
	}
}

void PrintBoard(char board[ROW][COL], int row, int col)
{/*
	for (int i = 0;i < row;i++)
	{
		
			printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
			if(i<row-1)
			printf("---|---|---\n");
		
	}*/
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
		{
			printf(" %c ", board[i][j]);//第一行内容
			if(j<col-1)
			printf("|");//当最后一个时不打印|
		}
		printf("\n");//换行
		if (i < row - 1)//第二行的内容在最后一组时不打印
		{
			for (int j = 0;j < col;j++)
			{
				printf("---");//第二行的内容
				if (j < col - 1)
					printf("|");//最后一个不打印|

			}
			printf("\n");//换行
		}
		
	}
}

void PlayerMove(char board[ROW][COL], int row, int col)
{
	int x, y;
	while (1)
	{
		scanf("%d%d", &x, &y);
		if (board[x - 1][y - 1] == ' ')
		{
			board[x - 1][y - 1] = '*';
			break;
		}
		else
		{
			printf("已被占用，请重新输入:>\n");
		}
	}
}

void ComputerMove(char board[ROW][COL], int row, int col)
{
	int x = rand()% 3;
	int y = rand()% 3;
	while (1)
	{
		if (board[x][y] == ' ')
		{
			board[x][y] = '#';
			break;
		}
	
		x= rand() % 3;
	    y = rand() % 3;
		
	}
}

char Winner(char board[ROW][COL], int row, int col)
{
	//行
	for (int i = 0;i < row;i++)
	{
		if (board[i][0]== board[i][1] && board[i][1] == board[i][2] &&board[i][2]!= ' ')
			return board[i][0];
	}
	//列
	for (int i = 0;i < col;i++)
	{
		if (board[0][i] == board[1][i] && board[1][i] == board[2][i]&&board[2][i] != ' ')
			return board[0][i];
	}
	//对角线
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[2][2] != ' ')
		return board[2][2];
	if (board[1][2] == board[1][1] && board[1][1] == board[2][0] && board[1][2] != ' ')
		return board[1][1];
	if (IsFull(board,ROW,COL))
	{
		return 'Q';
	}
	else
		return 'C';
}
int IsFull(char board[ROW][COL], int row, int col)
{
	for (int i = 0;i < row;i++)
	{
		for (int j = 0;j < col;j++)
		{
			if (board[i][j] == ' ')
				return 0;
		}
	}
	return 1;
}

