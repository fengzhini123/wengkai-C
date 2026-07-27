#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	int a = 2;
	int b = 4;
	if (a+3==++b)
		//if后面不加分号，分号是空语句
		//一般if后面加上{}，{}里面的句子属于if
		//如果不加，只有if后面一句属于if
	{
		printf("nb\n");
	}
	int c = 3;
	int d = 4;
	if (a > b)
	{
		printf("a>b\n");
	}
	else
	{
		printf("a<b\n");
	}


	int num = 0;
	int x = 0;
	scanf("%d", &num);
	a = num % 4;//0,1,2,3
	if(0==a)//方法1
	{
		printf("0\n");
	}
	else if (1 == a)
	{
		printf("1\n");
	}
	else if (2 == a)
	{
		printf("2\n");
	}
	else if (3 == a)
	{
		printf("3\n");
	}
	switch (a)//方法2（x只能是整数）
	{
	case 0:
		printf("0\n");
		break;//跳出switch语句
	case 1:
		printf("1\n");
		break;
	case 2:
		printf("2\n");
		break;
	case 3:
		printf("3\n");
		break;
	}
	return 0;
}



