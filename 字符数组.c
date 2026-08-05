#define _CRT_SECURE_NO_WAREINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	//char a[5] = { 'a','b','c' };//普通的字符数组
	char a[5] = { 'a','b','c','\0'};//字符数组中含有\0字符的，他也是字符串
	char b[5] = "abcd";//定义了一个字符数组，存的是abcd\0
	char c[] = "world";//含有6个元素
	char d[100] = "abcd";//定义了一个字符数组，有100个元素，其余的都是'\0'
	char e[100] = { 0 };//将一个数组清零
		for (int i = 0;i < sizeof(a) / sizeof(a[0]);i++)
	{
		printf("%c", a[i]);
	}
	printf("%s\n", a);
	printf("\n");
	printf("%s\n", "hello");
	return 0;
}