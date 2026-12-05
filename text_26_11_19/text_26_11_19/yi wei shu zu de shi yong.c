#define _CRT_SECURE_NO_WARNINGS
//b站第45节
#include<stdio.h>

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	//            0 1 2 3 4 5 6 7 8  9
//	//printf("%d\n", arr[6]);//[]是一个操作符，下标引用操作符
//	//arr[6] = 20;
//	//printf("%d\n", arr[6]);
//
//	int i = 0;
//	//输出
//	for (i = 0;i < 10;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	//修改数组的内容是-1—10
//	for (i = 0;i < 10;i++)
//	{
//		arr[i] = -(i + 1);
//		printf("%d ", arr[i]);
//	}
//		
//
//
//	return 0; 
//}

//int main()
//{
//	int arr[10] = { 0 };
//
//	int i = 0;
//	//输入1-10
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);//arr[i]是数组元素不是数组
//	}
//	//输出
//	for (i = 0;i < 10;i++)
//	{
//	  printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//一维数组在内存条里的存储

//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	for (i = 0;i < 10;i++)
//    {
//		printf("&arr[%d]=%p\n",i,&arr[i]);
//	}
//	return 0;
//}
//数组的元素在内存中是连续存放的，随着下标的增长地址也是增加的

int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int i = 0;
	for (i = 0;i < 10;i++)
	{
		printf("%d", arr[i]);
	}

	return 0;
}

