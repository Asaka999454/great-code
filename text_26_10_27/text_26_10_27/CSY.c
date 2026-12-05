//b站第11-13
#include<stdio.h>
//int main()
//{
//	//printf("%c\n", 'X');
//	//printf("%c\n", '\130');
//
//	printf("%c\n", '0');
//	printf("%c\n", '\x30');
//
//	return 0;
//}

#include<string.h>

int main()
{
	//string length
	int len = strlen("abc");
	//strlen函数统计的是字符串中\0之前的字符个数，不包含\0
	printf("%d\n", len);
	
	return 0;
}