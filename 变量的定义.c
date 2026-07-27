#include <stdio.h>
#include <string.h>
#include <stdlib.h>


#define MAX 10//定义了一个宏（即常量）
int main()
{
    //变量取名不能为关键字
	//定义变量名时  变量名必须以字符和下划线开头  不能意数字开头
	// int 8fg; err
	//定义的本质是在内存中开阔空间，给这个空间取名
	//初始化：在定义中赋值
	int num = 200;//定义变量并且初始化
	char abc_def;
	extern short SUM;//声明变量SUM 并没有开辟空间
	//告诉编译器我有这个变量（没有定义只有声明）
	//SUM=200000；err
	//MAX = 100;err 常量的值不能改变
	printf("num=%d/n", num);



	system("pause");
	return 0;

}