#include  <stdio.h>

void Display(char ch)
{
    if (ch  >= 'A'  &&  ch  <=  'z')
    {
        while (ch <= 'z')
        {
            printf("%c\t", ch);
            ch++;
        }
    }
    else if (ch >= 'a'  && ch <= 'z')
    {
        while (ch >= 'a')
        {
        printf("%c\t", ch);
        ch--;
        }
        
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the charcter: ");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}