#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define EASY_COUNT 10
#define ROW 9
#define COL 9//没有分号

#define ROWS (ROW+2)
#define COLS (COL+2)

//初始化棋盘
void InitBoard(char board[ROWS][COLS],int r,int c,char set);


//打印棋盘
void DisplayBoard(char board[ROWS][COLS],int r, int c);

void SetMine(char board[ROWS][COLS], int r, int c);

void FindMine(char mine[ROWS][COLS], char show[ROWS][COLS],int r,int c);
