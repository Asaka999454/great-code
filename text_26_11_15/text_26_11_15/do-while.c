#define _CRT_SECURE_NO_WARNINGS
//b站第38-40
#include<stdio.h>

//int main()
//{
//	int i = 1;
//	 
//	do
//	{
//		printf("%d", i);
//		i++;
//	} while (i<=10);
//
//
//	return 0;
//} 

//int main()
//{  
//	int n = 0;
//	scanf("%d", &n);
//
//
//	int count = 0;
//	do
//	{
//		n /= 10;
//		count++;
//	} while (n);
//	printf("%d\n",count);
//
//	return 0;
//}

//break 是永久的终止循环   continue 是跳过本次循环中后面的代码

//int main()
//{   
//	int i = 1;
//
//	while (i <= 10)
//	{
//		i++;
//		if (i == 5)
//			continue;
//
//		printf("%d ", i);
//		
//	}
//
//	return 0;
//}


//循环的嵌套

//int main()
//{
//	int i = 0;
//	for (i = 100;i <= 200;i++)
//	{
//		//判断i是否为素数
//		//产生2-i之间的数字
//		//int flag = 1//假设flag是素数
//		int j = 0;
//		for (j = 2;j <= i - 1;j++)
//		{
//			if (i % j == 0)
//			{
//				//flag = 0;
//				break;
//			}
//		}
//		//1.break -- not素数
//		//2.i==j是素数
//		if (i == j)           //if(flag == 1)
//			printf("%d ", i); //{ printf("%d",i)}
//	}
//	return 0;
//}

