#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	int i = 1;
	int sum = 0;
	//while (i <= 100)
		//while(条件） 条件为真继续执行，为假结束循环
	//{
		//sum = sum + i;
		//i++;
	//}
	printf("sum=%d\n",sum);
	do {
		sum = sum + i;
		i++;
	} while (i <= 100);
	printf("sum=%d\n", sum);
	int h = 0;
	int num = 0;
	//for后面不加分号
	for (h = 1; h<= 100; h++)//如果for循环不写条件，条件默认为真
	{
		num += h;

	}
	printf("num=%d\n", num);
	int q = 0;
	int p = 0;
	for (q = 0;q <= 3;q++)
	{
		for (p = 0;p <= 2;p++) {
			printf("q=%d,p=%d\n", q, p);
		}
	}









	system("pause");
	return 0;
}