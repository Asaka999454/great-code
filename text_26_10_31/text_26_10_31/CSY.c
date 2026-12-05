//B站第21-23节
//能用局部变量就用局部变量
//操作符也叫做运算符
//有两个操作数的叫做双目操作符
#include<stdio.h>

//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("%d\n", 4 + 5);
//	printf("%d\n", a + b);
//
//	printf("%d\n", 4 - 5);
//	printf("%d\n", a - b);
//
//	printf("%d\n", 4 * 5);
//
//	return 0;
//}

//int main()
//{
//	int a = 10;
//
//	printf("%d\n", a / 4);//操作符两边的数字如果都是整数那么就进行整数乘法，要小数结果应至少将其中一个数换成小数
//	printf("%f\n", a / 4.0);
//
//	return 0;
//}

//%可以用来计算一个整数的最后一位
//int main()
//{
//printf("%d\n", 1234 % 10);

	//int a = 10;//初始化
	//a = 20;//赋值
	//a = 3 + 5;

	//int a = 3;
	//int b = 5;
	//int c = 0;

	//c = b = a + 3;//连续赋值，从左向右依此赋值

	//复合赋值

//	




//单目操作符
//int main()
//{
//	int a = 10;
//	// a = a + 1;
//	//a++;
//	//++a;
//	printf("%d\n", a);
//
//}


//int main()
//{
//	int a = 10;
//	int b = a++;
//	//后置++：先使用再加一
//
//	printf("a = %d\n", a);//11
//	printf("b = %d\n", b);//10
//
//	return 0;
//}


int main()
{
	int a = 10;
	int b = ++a;
	//前置++：先加一再使用

	printf("a = %d\n", a);//11
	printf("b = %d\n", b);//11

	return 0;
}