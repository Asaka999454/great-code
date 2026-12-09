#define _CRT_SECURE_NO_WARNINGS
//62
#include <stdio.h>

//static 是静态的的意思。
//extern 是用来声明外部符号的。
//scope （作用域）可以在那里使用的范围


//int main()
//{
//	{
//		int a = 100;
//		printf("1:a = %d\n", a);
//	}
//	printf("2:a = %d\n", a);//no
//
//	return 0;
//}

//extern 是用来声明外部符号的
//extern int a;
//
//void test()
//{
//	printf("3:a = %d\n", a);
//}
//
//int main()
//{
//	{
//		int a = 100;
//		printf("1:a = %d\n", a);
//	}
//	printf("2:a = %d\n", a);
//	test();
//	return 0;
//}

//生命周期指的是变量的创建到销毁之间的一个时间段

//test()
//{
//	int n = 10;
//	n++;
//	printf("%d ", n);
//}
//
//int main()
//{
//	int i = 0;
//	for (i = 0;i < 5;i++)
//	{
//		test();
//	}
//	return 0;
//}//11 11 11 11 11

void test(void)
{
	static int n = 10;
	n++;
	printf("%d ", n);
}

int main()
{
	int i = 0;
	for (i = 0;i < 5;i++)
	{
		test();
	}
	return 0;
}//11 12 13 14 15
 