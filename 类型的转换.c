#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
	{
	int a = 3;
	double b = a;//隐式转换
	//类型的转换 所需的类型和给的类型不匹配，需要转换
	//强制转换 （需要转的类型）原来的数据类型
	printf("%d\n", (int)3.14);
	printf("%lf\n", (double)a);

	return 0;



	}

