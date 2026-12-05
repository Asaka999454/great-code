#define _CRT_SECURE_NO_WARNINGS
//B站第31集
//==表示等于         !=表示不等于        =表示赋值 
//>=表示大于等于     <=表示小于等于
//<表示小于          >表示大于
#include<stdio.h>

//int main()
//{
//	printf("%d\n", 3 > 5);
//	return 0;
//}

//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num == 3)//怕写错就写成常量写在左边
//		printf("hehe\n");
//
//}

//int main()
//{
//	int i = 3;
//	int j = 8;
//	int k = 5;
//	if (i < j && j < k)//if(i < j < k)//err
//	{
//		printf("hehe\n");
//	}
//	return 0;
//}

//条件操作符；三目操作符

//exp1 ? exp2 : exp3
//真      1      0
//假      0      1

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	int max = 0;
		//if (a > b)
		//	max = a;
		//else
			//max = b;

	max = (a > b ? a : b); 
	printf("%d\n", max);

	return 0;
}

