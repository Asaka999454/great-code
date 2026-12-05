#define _CRT_SECURE_NO_WARNINGS
//b站第44节
#include<stdio.h>

//int main()
//{
//	int math[20];
//	char ch[10];
//	double weight[80]
//		;
//	return 0;
//}

//数组的初始化

int main()
{
	//完全初始化
	//int data[10] = { 1,2,3,4,5,6,7,8,9,10 };
	//double d[5] = { 1.2,2.3,2.4,2.5,2.6 };
	//int a[11] = { 1 };//不完全初始化，后面都是0。

	//int data[10] = { 1,2,3,4,5,6,7,8,9,10 };//两种写法完全一致
	//int data[] = { 1,2,3,4,5,6,7,8,9,10 };

	//int arr3[10] = { 0 };
	//int arr4[] = { 0 };//只有一个元素
	//int age = 18;//初始化

	int arr[10];//arr是数组，这个数组有类型吗？
	//int 是数组元素的类型
	//int [10]是数组的类型

	printf("%zu\n", sizeof(arr));
	printf("%zu\n", sizeof(int[10]));

	return 0;
}


//数组的类型

