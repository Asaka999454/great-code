#define _CRT_SECURE_NO_WARNINGS
//b站
#include<stdio.h>

//void test()
//{
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		if (i == 5)
//			break;
//		printf("%d ", i);
//	}
//	printf("结束\n");
//}
// 
//int main()
//{
//	test();
//	return 0;
//}
//1234结束
//return的函数强度强于break

//void test()
//{
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		if (i == 5)
//			return;
//		printf("%d ", i);
//	}
//	printf("结束\n");
//}
//
//int main()
//{
//	test();
//	return 0;
//}
//1234

//int test()
//{
//	//...
//	return 3.5;   //3.5是double类型，而函数是int类型的，打印结果是3，遵循int
//}
//
//int main()
//{
//	int r = test();
//	printf("%d\n", r);
//	return 0;
//}

//int test()
//{
//	int n = 0;
//	scanf("%d", &n);
//	if (n > 0)
//		return 1;
//	printf("hehe\n");
//}
//
//int main()
//{
//	int r = test();
//	printf("%d\n", r);
//	return 0;
//}

test()//不写默认int
{
	//...
	return 3.5;
}

int main()
{
	double r = test();
	printf("%f\n", r);
	return 0;
}

//打印出来是3.000000