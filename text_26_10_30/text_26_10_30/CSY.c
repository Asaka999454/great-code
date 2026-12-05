//B站第17-第20节
//一个汉字占两个字符空间
#include<stdio.h>
//int main()
//{
//	int age = 18;
//	float weight = 55.5f;//不加f系统默认为double类型，因此在结尾加上一个f
//
//	int _2b;//命名不可以数字开头，且只能由字母，数字和下划线组成
//}


//全局变量 - 社会上的共享单车
int num2 = 20;

int main()
{
	int num1 = 10;//局部变量 - 校园内的共享单车
	{
		int num3 = 100;//你的自行车
		printf("%d\n", num3);//不能放在该大括号外
	}
	return 0;
}
//当局部变量和全局变量同名，局部变量优先