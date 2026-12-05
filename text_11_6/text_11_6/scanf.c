#define _CRT_SECURE_NO_WARNINGS
//b站的第28节
#include<stdio.h>

//int main()
//{
//	int score = 0;
//	printf("请输入成绩:");
//	scanf("%d", &score);
//	printf("成绩是: %d\n", score);
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	int j = 0;
//	float x = 0;
//	float y = 0;
//	scanf("%d%d%f%f", &i, &j, &x, &y);
//	printf("i=%d\n", i);
//	printf("j=%d\n", j);
//	printf("x=%f\n", x);
//	printf("y=%f\n", y);
//
//	return 0;
//}


//int main()
//{
//	int a = 0;
//	int b = 0;
//	float f = 0.0f;
//
//	int r = scanf("%d %d %f", &a, &b, &f);//scanf()的返回值是一个整数，表示成功读取的变量个数。如果在成功读取任何数据之前读取到文件结尾，则返回常量EOF(-1)
//
//	printf("a=%d b=%d f=%f\n", a, b, f);
//
//	printf("r=%d\n", r);
//
//	return 0;
//}//按三个ctrl+z返回常量-1，在算法竞赛中使用的非常频繁。


//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int c = a + b;
//	printf("%d\n", c);
//
//	return 0;
//}
   

//刷题和算法竞赛中非常常见
//int main()
//{
//	int a = 0;
//	int b = 0;
//	//多组输入的场景法
//	while (scanf("%d %d", &a, &b) == 2)
//	{
//		int c = a + b;
//		printf("%d\n", c);
//	}
//	
//	return 0;
//}

//int main()
//{
//	//读取只包含的字符串
//	//char str1[100];
//	//scanf("%[a-zA-Z]", str1);//只接受a-z和A-Z
//	//printf("%s\n", str1);
//
//	char str1[100];
//	scanf("%[0-9]", str1);//0-9数字字符
//	printf("%s\n", str1);
//
//	return 0;
//}

//int main()
//{
//	//int num = 0;
//	//char c = 0;
//	////scanf("%d", &num);
//	////printf("%d\n", num);
//
//	//scanf(" %c", &c);//%c前面的空格表示忽略开始的字符
//	//printf("-----%c----\n", c);//%c不会忽略空格\
//
//	char arr[100];
//	scanf("%s", arr);//arr是数组名，数组名本来就是地址，所以这里不取地址了
//	printf("%s\n", arr);//%s遇到空格会停止
//
//
//	return 0;
//}


//赋值忽略符


//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a, &b);//如果是scanf("%d,%d",&a,&b);在输入时就要加上，
//	printf("a=%d\nb=%d\n", a, b);
//
//	return 0;
//}

`scanf` 是 C 语言标准输入函数，在 `<stdio.h > ` 头文件里，作用：** 从控制台读取格式化输入** 。