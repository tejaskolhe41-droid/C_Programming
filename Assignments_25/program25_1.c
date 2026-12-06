#include <stdio.h>
#include <ctype.h>

void  DisplayASCII()
{

    int i;

    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");

    for (i = 0;  i<= 255;  i++)
    {
        if (isprint((unsigned char)i))
        printf("%c\t", i);
        else
        printf(" . \t");

        printf("%d\t%x\t\t%o\n", i, i, i);
    }
}

int main()
{
    DisplayASCII();
    return 0;
}