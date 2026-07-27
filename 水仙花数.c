#define _CRT_SECURE_NO_WAREINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	for (int a = 100;a<1000;a++)
	{
		int s = a % 10;
		int d = a / 10 % 10;
		int f = a / 100 % 10;
		if (s* s* s + d * d * d + f * f * f == a)
		{


			printf("%d ", a);
		}
	}
	return 0;

}