#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    //const的变量不能修改
    const int a=5;//const修饰的变量a，不能通过变量名a去修改变量a的内容
    //a=10： err
    printf("a=%d\n",a);


    system("pause");
    return 0;


   
}