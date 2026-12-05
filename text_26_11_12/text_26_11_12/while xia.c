#define _CRT_SECURE_NO_WARNINGS
//b站第36-37节
#include<stdio.h>

//int main()
//{
//	int i = 1;
//
//	while (i <= 10)
//	{
//		printf("%d ", i);
//		i++;
//	}
//
//	return 0;
//}

//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//
//	while (num)
//	{
//		printf("%d ", num % 10);
//		num = num / 10;
//	}
//
//	return 0;
//}

//for循环(三种循环中使用最多的)

//for(表达式1               ;表达式2                  ;表达式3               )
//  用于循环变量的初始化   用于循环结束的条件的判断  用于循环变量的调整

//int main()
//{
//	int i = 1;初始化
//
//	while (i <= 10)判断
//	{
//		printf("%d ", i);
//		i++;调整部分
//	}
//
//	return 0;
//}


//int main()
//{
//	int i = 1;
//
//	for (i = 1;i <= 10;i++)
//	{
//		printf("%d ", i);
//	}
//
//	return 0;
//}


//int main()
//{
//	int num = 0;
//	int sum = 0;
//
//	for (num = 1;num <= 100;num++)
//	{
//		if (num % 3 == 0)
//			sum += num;
//	}
//	printf("%d\n", sum);
//
//	return 0;
//}


int main()
{
	//初始化 判断 调整，这三个部分可以省略不写
	//判断部分如果被省略掉，就意味着判断恒成立
	int i = 0;
	for (;i <= 10;i++)
	{
		printf("hehe\n");
	}
}