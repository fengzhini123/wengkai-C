#include <stdio.h>

int main()
{
    int a;
        int b;
        int c;

      __asm;
        {

        mov a,3
        mov b,4
        mov eax,a
        add eax,b
        mov c,eax
    }

    printf("%d\n", c);

    return 0;
}