#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
	char ch = 97;
		printf("%c\n", ch);//打印ch值（ascii）所对应的字符

		char cm = 'A';//cm=65
		cm = cm + 32;//大写转小写+32.’ ‘空字符的ASCII值为32
		printf("cm=%c\n", ch);


		char cn = '8';
		int a = cn - '0';//字符转整数-‘0
		printf("a=%d\n", a);


		
		system("pause");
		return 0;
}
