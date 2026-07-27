#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>


int main()
{
	//打印时，默认输出6位小数点
	//float能够保障的精度为7位有效数字
	//double能够保障15位
	float a = 3765.12;
	double b = 63.234;
	printf("a=%f\n",a);
	printf("b=%f\n",b);

	system("pause");
	return 0;
}