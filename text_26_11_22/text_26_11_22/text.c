#define _CRT_SECURE_NO_WARNINGS
//b站第49节-
#include<stdio.h>

//二维数组在内存中的储存

//int main()
//{
//	int i = 0;
//	int arr1[3][5] = { 0 };
//
//	for (i = 0;i < 3;++i)
//	{
//		int j = 0;
//		for (j = 0;j < 5;++j)
//		{
//			printf("&arr1[%d][%d] == % p\n", i, j, &arr1[i][j]);
//		}
//	}
//	return 0;
//}

//c99中的变长数组


//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int arr[n];//arr就是变长数组,不能初始化
//	int i = 0;
//	for (i = 0;i < n;i++)
//	{
//		arr[i] = i + 1;
//	}
//	for (i = 0;i < n;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
// 
//#include<string.h>
//#include<windows.h>
//#include<stdlib.h>

//int main()
//{
//	char arr1[] = "welcome to bit!!!!!!";
//	char arr2[] = "####################";
//
//	size_t left = 0;
//	size_t right = strlen(arr1)-1;//strlen算的是\0前的字符长度
//	
//
//	//while (left <= right)
//	//{
//	//	arr2[left] = arr1[left];
//	//	arr2[right] = arr1[right];
//	//	printf("%s", arr2);
//	//	//休眠1秒
//	//	Sleep(400);//单位是毫秒
//	//	//system("cls");
//	//	printf("\r");
//	//	left++;
//	//	right--;
//	//}
//	//printf("%s", arr2);
//	
//	return 0;
//}


//二分查找(前提是升序）

//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 0;
//	scanf("%d", &k);
//	int i = 0;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int flag = 0;
//	for (i = 0;i < sz;i++)
//	{
//		if (arr[i] == k)
//		{
//			flag = 1;
//			break;
//		}
//	}
//	if (flag==1)
//		printf("I find it.下标是：%d\n",i);
//	else
//		printf("I can not find it.");
//
//		return 0;
//}


//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 7;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//
//	int left = 0;
//	int right = sz - 1;
//	
//	while (left <= right)
//	{
//		int mid = (left + right) / 2;
//
//		if (arr[mid] < k)
//		{
//			left = mid + 1;
//		}
//		else if (arr[mid] > k)
//		{
//			right = mid - 1;
//		}
//		else
//		{
//			printf("find it.it is:%d\n", mid);
//			break;
//		}
//	}
//		if (left > right)
//		{
//			printf("do not find it.");
//		}
//	return 0;
//}

int main()
{
	int left = 3;
	int right = 5;

	printf("%d\n", (right - left) / 2 + left);//不会出现越界行为

	return 0;
}