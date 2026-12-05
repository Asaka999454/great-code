#define _CRT_SECURE_NO_WARNINGS
//b站
#include<stdio.h>

//void set_arr(int arr2[10],int sz2)
//{
//	int i = 0;
//	for (i = 0;i < sz2;i++)
//	{
//		arr2[i] = -1;
//	}
//}
//
//void print_arr(int arr2[10],int sz2)
//{
//	int i = 0;
//	for (i = 0;i < sz2;i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//	//printf("\n");
//}
//
//int main()
//{
//	int arr[10] = { 0 };
//	//写一个函数将数组arr的内容，全部设置为-1
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr,sz);
//	print_arr(arr, sz);
//
//	return 0;
//}

//void set_arr(int arr[3][5], int x, int y)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < 3;i++)
//	{
//		for (j = 0;j < 5;j++)
//		{
//			arr[i][j] = i + j;
//		}
//	}
//}
//
//void print_arr(int arr[3][5], int x, int y)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0;i < 3;i++)
//	{
//		for (j = 0;j < 5;j++)
//		{
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	printf("\n");
//}
//
//int main()
//{
//	int arr[3][5] = { 0 };
//
//	set_arr(arr, 3, 5);
//
//	print_arr(arr, 3, 5);
//
//	return 0;
//}

//嵌套调用和链式访问
#include <stdbool.h>


bool is_leap_year(int y)
{
	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
		return true;
	else
		return false;
}

int get_days_of_month(int y, int m)
{
	int days[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	//             0 1  2  3  4  5  6  7  8   9 10 11 12
	int d = days[m];
	if (is_leap_year(y) && m == 2)//闰年的2月，d+=1
	{
		d += 1;
	}
	return d;
}


int main()
{
	int month = 0;
	int year = 0;
	scanf("%d%d", &year, &month);
	//计算 year年，month月有多少天

	int day = get_days_of_month(year, month);

	printf("%d\n", day);

	return 0;
}