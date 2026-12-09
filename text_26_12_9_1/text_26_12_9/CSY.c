#define _CRT_SECURE_NO_WARNINGS
//
#include <stdio.h>
//全局变量具有外部链接属性的特点，当用static修饰时，该变量外部链接属性变为内部链接属性，只能在本源文件中使用，无法在跨文件使用


extern int Add(int x, int y);

int main()
{
	int c = Add(20, 23);
	printf("%d\n", c);

	return 0;
}

//本质认为函数具有外部链接属性，当用static修饰时，外部链接属性变为内部链接属性，只能在本源文件中使用，无法在跨文件使用