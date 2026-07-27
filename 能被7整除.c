#define _CRT_SECURE_NO_WAREINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>


int main01()
{
	for (int n = 0;n < 100;n++)
	{
		if (n % 7 == 0)
		{
			printf("%d ", n);
		}
	}
	return 0;


}