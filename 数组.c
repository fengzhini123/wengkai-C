#define _CRT_SECURE_NO_WARNINGS
#include<stdlib.h>
#include<string.h>
#include<stdio.h>

int main()
{
	//数组名和变量名定义方法一样
	//符号与[]结和代表这是一个数组
	//数组中的元素的个数由[]里面的数值决定
	//每个元素的类型，数组名前的类型决定
	//定义数组时。[]里面的值不能为变量只能为常量
	//使用时[]里面的值可以为常量也可以为变量
	//数组不能整体操作
	//数组的每一个元素都是变量可以被改变赋值
	int num[10];
	//num[0] = 100;
	printf("%d\n", num[0]);
	for (int i = 0;i <sizeof(num)/sizeof(num[0]);i++)
	{
		printf("%d\n",num[i]);
	}
	int sum[10] = { 1,4,24,24,534,63,45,23,67,39 };
		//如果数组只初始化部分元素，其他元素被初始化为0
	int max = sum[0];
	for (int b = 1;b < 10;b++)
	{
		if (max < sum[b])
		{
			max = sum[b];
		}
	}
		printf("%d\n", max);//求数组的最大值


		int c[10] = { 1,2,3,4,5,6,7,8,9,10 };
		int j = 0;
		int k = sizeof(c) / sizeof(c[0]) - 1;
		while (j < k)
		{
			int tem = c[j];
			c[j] = c[k];
			c[k] = tem;
			j++;
			k--;//数组倒逆

		}
		for (int u = 0;u < 10;u++)
		{
			printf("%d\n", c[u]);
		}
		//冒泡排序
		printf("                          \n");
		int f[5] = { 2,3,7,4,-1 };
		int n = sizeof(f) / sizeof(f[0]);
		for (int q = 0;q < n - 1;q++)//比较的轮数
		{
			//因为每次比较的次数都要减一，刚好q每次加一，所以每一轮比较的次数是n-1-q
			for (int w = 0;w < n - 1 - q;w++)//每一轮需要比较的次数
			{
				if (f[w] > f[w + 1])
				{
					int tem2 = f[w];
					f[w] = f[w + 1];
					f[w + 1] = tem2;
				}

			}
		}
		for (int e = 0;e < 5;e++)
		{
			printf("%d \n", f[e]);
		}


	return 0;


}