#define _CRT_SECURE_NO_WARNINGS
//61
#include<stdio.h>

//函数的定义也是一种特殊的声明
//一般情况下，函数的声明放在头文件中，函数的实现是放在源文件中

//int Add(int x, int y);

#include"add.h"//""  是我们自己创建的头文件  <>标准库中的头文件

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d%d", &a, &b);

	int c = Add(a, b);
	printf("%d", c);
	return 0;
}
