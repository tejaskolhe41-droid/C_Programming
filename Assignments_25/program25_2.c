#include <stdio.h>

void Display(char ch)
{

    if (ch >= 'A'  &&  ch  <= 'z')
    {
        ch =  ch +  32;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
    }
    printf("%c", ch);
}
int main()
{
    char cValue = '\0';

    printf("Enter the cahracter: ");
    scanf("%c", &cValue);

    Display(cValue);


    return 0;
}