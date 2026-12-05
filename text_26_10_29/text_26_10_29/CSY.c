//B站第16节
#include<stdio.h>
//sizeof计算的结果想要打印的话，使用%zu来打印

//int main()
//{
//	printf("%zu\n", sizeof(_Bool)); //1
//	printf("%zu\n", sizeof(char));//1
//	printf("%zu\n", sizeof(short int));//2
//	printf("%zu\n", sizeof(int));//4
//	printf("%zu\n", sizeof(long int));//4
//	printf("%zu\n", sizeof(long long int));//8
//	printf("%zu\n", sizeof(float));//4
//	printf("%zu\n", sizeof(double));//8
//	printf("%zu\n", sizeof(long double));//8
//	return 0;
//}

//int main()
//{
//	int num = 100;
//	printf("%zu\n", sizeof(int));//4
//	printf("%zu\n", sizeof(num));//4
//	printf("%zu\n", sizeof num);//4
//
//	return 0;
//}


int main()
{
	short s = 12;
	int b = 10;
	printf("%zu\n", sizeof(s = b + 1));
	printf("s=%d\n", s);
	return 0;
}