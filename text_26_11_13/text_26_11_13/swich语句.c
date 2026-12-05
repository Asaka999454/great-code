#define _CRT_SECURE_NO_WARNINGS
//B站第
#include<stdio.h>

//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 3 == 0)
//		printf("余数是零。");
//	else if (num % 3 == 1)
//		printf("余数是一。");
//	else 
//		printf("余数是二。");
//
//
//	return 0;
//}

//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//
//	switch (num % 3)
//	{
//	case 0:
//		printf("余数是零\n");
//		break;
//	case 1:
//		printf("余数是1\n");
//		break;
//	case 2:
//		printf("余数是2\n");
//		break;
//	}
//	return 0;
//}//case后面有空格且必须是常量


//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//
//	switch (day)
//	{
//	case 1:
//			printf("monday\n");
//			break;
//	case 2:
//		printf("tusday\n");
//		break;
//	case 3:
//		printf("wensday\n");
//		break;
//	case 4:
//		printf("wensday\n");
//		break;
//	case 5:
//		printf("wensday\n");
//		break;
//	case 6:
//		printf("starday\n");
//		break;
//	case 7:
//		printf("sunday\n");
//		break;
// default:
//      printf("输入错误");
//	}
//	return 0;
//}

//
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//
//	switch (day)
//	{
//	case 1:
//	case 2:
//	case 3:
//	case 4:
//	case 5:
//		printf("工作日\n");
//		break;
//	case 6:
//		printf("starday\n");
//		break;
//	case 7:
//		printf("sunday\n");
//		break;
//	}
//	return 0;
//}


//while循环

int main()
{
	int i = 1;

	while (i <= 10)
	{
		printf("%d ", i);
		i++;
	}
	return 0;
}