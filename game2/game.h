#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//可以将常用的头文件先写下来
#define ROW 3  //行
#define COL 3  //列
void menu();//菜单函数
void game();//游戏函数
void InitBoard(char board[ROW][COL], int row, int col);//初始化棋盘
void PrintBoard(char board[ROW][COL],int row,int col);//打印棋盘
void PlayerMove(char board[ROW][COL], int row, int col);//玩家移动
void ComputerMove(char board[ROW][COL], int row, int col);//电脑移动
char Winner(char board[ROW][COL], int row, int col);//判断胜负
int IsFull(char board[ROW][COL], int row, int col);//判断棋盘是不是满了
