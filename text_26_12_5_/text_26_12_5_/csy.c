#define _CRT_SECURE_NO_WARNINGS\
//b站59
#include <stdio.h>
#include <stdbool.h>

//函数设计时，功能要单一

//int main()
//{
//	size_t len = strlen("abcdef");
//    printf("%zu", len);
//
//	return 0;
//}
//

//int main()
//{
//	
//	printf("%zu\n", strlen("abcdef"));
//
//	return 0;
//}
//

//int main()
//{
//
//	printf("%d", printf("%d", printf("%d", 43)));
//	//printf函数的返回值是成功输入的字符串个数
//	//43（成功打印出来两个）2 （成功打印出来一个）1
//	//即4321
//	return 0;
//}
//

bool is_leap_year(int year);//函数的声明

int main()
{
	int year = 0;
	scanf("%d", &year);
	int r = is_leap_year(year);//函数的调用

	if (r == 1)
		printf("是闰年");
	if (r == 0)
		printf("不是闰年");

	return 0;
}

//函数的定义
bool is_leap_year(int year)
{
	if ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0))
		return 1;
	else
		return 0;
}
