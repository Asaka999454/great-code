#define _CRT_SECURE_NO_WARNINGS
//b站第41-42
#include <stdio.h>
#include <math.h>
#include<stdlib.h>
#include <time.h>

//goto语句是同一个函数内跳转到设置好的标号处。
  
//int main()
//{
//	printf("hehe\n");
//	goto next;
//	printf("haha\n");
//	next:
//	printf("hihi\n");
//	return 0;
//}

//system函数是用来执行系统命令的，且需要包含头文件（ include<stdlib.h> ）

//int main()
//{
//	//字符数组
//	char input[20] = { 0 };
//	
//	system("shutdown -s -t 60");
//	again:
//	printf("请注意，你的电脑在1分钟内关机，如果输入：我是猪，就取消关机\n");
//	scanf("%s", input);
//	//两个字符串比较相等使用strcmp,且需要包含头文件（ include<string.h> ）
//
//	if (strcmp(input, "我是猪") == 0)
//	{
//		system("shutdown -a");
//	}
//	else
//	{
//		goto again;
//	}
//	return 0;
//}


//void game()//void:不返回任何值
//{
//	int guess = 0;
//	//1.生成一个随机数
//	int r = rand() % 100 + 1;
//	//printf("%d\n", r);
//	//2.猜数字
//	while (1)
//	{
//		printf("请猜数字：");
//		scanf("%d", &guess);
//		if (guess > r)
//		{
//			printf("猜大了\n");
//		}
//		else if (guess < r)
//		{
//			printf("猜小了\n");
//		}
//		else if (guess = r)
//		{
//			printf("猜对了！！！！！\n ");
//			break;
//		}
//	}
//}
// 
//
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do
//	{
//		printf("------------------------\n");
//		printf("-------- 1.play --------\n");
//		printf("---------2.exit --------\n");
//		printf("------------------------\n");
//		printf("请选择：");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();//玩游戏的函数
//			break;
//		case 0:
//			printf("退出游戏。");
//			break;
//		default:
//			printf("输入错误，请重新输入。");
//			break;
//		}
//	} while (input);
//	return 0;
//}

//rand函数生成随机数，且需要包含头文件（ include<stdlib.h> ）
//int main()
//{
//	srand((unsigned int)time(NULL));//给一个变化的值
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//	printf("%d\n", rand() % 100 + 1);
//
//	return 0;
//}

//rand()%100;余数的范围为0-99
//rand()%100 + 1；//余数的范围0-100
//100 + rand()% (200 - 100 + 1)5

