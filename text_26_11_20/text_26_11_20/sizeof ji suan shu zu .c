#define _CRT_SECURE_NO_WARNINGS
//b站第47节-49
#include<stdio.h>

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	//printf("%zu\n", sizeof(arr));//计算的是整个数组的大小，单位是字节
//	//printf("%zu\n", sizeof(arr[0]));
//	//printf("%zu\n", sizeof(arr) / sizeof(arr[0]));
//
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0;i <= sz;i++)
//	{
//		printf("%d", arr[i]);
//	}
//	return 0;
//}


//二维数组

//int main()
//{
//	//int arr1[3][5] = { 1,2,3,4,5,6 };//不完全初始化
//	//int arr1[3][5] = { 1,2,3,4,5,6,7,8,9,0,1,2,3,4,5 };
//
//	//1,2
//	//3,4
//	//5,6   行  列
//	//int arr1[3][5] = { {1,2},{3,4},{5,6} };//行可以省略，列不行
//
//	
//	//printf("%d\n", arr1[2][4]);
//	
//	
//	return 0;
//}


//输出。
int main()
{
	int arr1[3][5] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };
	int i = 0;
	for (i = 0;i < 3;i++)
	{
		int j = 0;
		for (j = 0;j < 5;j++)
		{
			printf("%d ", arr1[i][j]);
		}
		printf("\n");
	}
	return 0;
}