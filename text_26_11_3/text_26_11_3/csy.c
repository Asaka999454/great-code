//b站第24-第26
#include <stdio.h>

//int main()
//{
//	int a = (int)3.14;//int转化double可能会引起数据丢失，在数字前加一个（int）进行转发。(这种强制类型这种只取整数部分）
//	//int   double
//	//4       8
//	printf("%d\n", a);
//	return 0;
//}


//int main()
//{
//	printf("hello world\n");
//	printf("hehe");
//	return 0;
//}

//int main()
//{
//	//printf("there are 3 apples\n");
//	//printf("there are 5 apples\n");
//	//printf("there are 10 apples\n");
//
//	printf("there are %d apples\n",3);
//	return 0;
//}

//int main()
//{
//	printf("zhangsan says, it's 10 o'clock\n");
//	printf("%s says, it's %d o'clock\n", "zhangsan", 10);
//	printf("%s says, it's %d o'clock\n", "lisi", 8);
//
//	return 0;
//}


//int main()
//{
//
//	printf("%d\n", 123);
//	printf("%5d\n", 123);//可以限制最小宽度（默认为右对齐，加负号切换为左对齐）
//	printf("%-5d\n", 123);
//	printf("hehe\n");
//
//	return 0;
//}


//int main()
//{
//	printf("%d\n", +10);//+不显示
//	printf("%+d\n", +10);//在d前面加上+，可以总是显示符号
//	printf("%d\n", -10);
//
//	return 0;
//}


int main()
{
	printf("%s\n", "abcdefg");//abcdefg
	printf("%.3s\n", "abcdefg");//abc

	return 0;
}