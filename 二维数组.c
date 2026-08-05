#define _CRT_SECURE_NO_WARNINGS
#include<stdlib.h>
#include<string.h>
#include<stdio.h>

int main()
{
	float a[5][3] = { {80,75,56},{59.65,71},{59,63,70},{85,45.90},{76,77,45} };//数组类型 数组名[行数][列数]
	float sum = 0.0;
	float aver[3] = { 0 };
	int num[3] = { 0 };
	for (int i = 0;i < 3;i++)
	{
		sum = 0.0;//每一次sum值清零
		for (int j = 0;j < 5;j++)
		{
			sum += a[j][i];
			if (a[j][i] < 60)
			{
				num[i]++;
			}
		}
		aver[i] = sum / 5;
	}
		for (int i = 0;i <3;i++)
		{
			printf("%f\n", aver[i]);
		}
		for (int i = 0;i < 3;i++)
			printf("%d\n", num[i]);

	return 0;
}