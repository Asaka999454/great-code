//#define _CRT_SECURE_NO_WARNINGS
//b站第53
#include<stdio.h>

//函数也可以称为子程序

//retu_type fun_name(形式参数)//retu_type为返回类型  fun_name为函数名
//{
//      函数体
//}

//int main()
//{
//	int a = 0;
//	int b = 0;
//	//shuru
//	scanf("%d %d", &a, &b);
//
//	//jisuan
//	int c = a + b;
//
//	//shucu
//	printf("%d", c);
//
//	return 0;
//}

//int Add(int x, int y)//形式参数（形参）
//{
//	int z = x + y;
//	return z;
//}

//int main() 
//{
//	int a = 0;
//	int b = 0;
//	//shuru
//	scanf("%d %d", &a, &b);
//
//	//jisuan
//	int c = Add(a,b);//函数的调用  //实际参数（实参）
//
//	//shucu
//	printf("%d", c);
//
//	return 0;
//}
//


//return语句（并非必须，有可能有也有可能无）
//int is_leap_year(int y)
//{
//	if ((y % 4 == 0) && (y % 100 != 0) || (y % 400 == 0))
//		return 1;
//	else
//		return 0;
//}
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if (is_leap_year(year) == 1)
//		printf("是闰年");
//	else
//		printf("不是闰年");
//
//		return 0;
//}


void test()
{
	int n = 0;
	scanf("%d", &n);
	if (n == -1)
		return;

	printf("%d", &n);
}

int main()
{
	test();
	return 0;
}