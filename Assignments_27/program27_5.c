#include<stdio.h>

void Reverse(char *str)
{
    char *start = str;
    char *end = str;
    char temp;

    while(*end != '\0')

    {
        end++;
    }
    end--;

    while(start < end)
    {
        temp = *start ;
        *start = *end;
        *end = temp;


        start++;
        end--;
    }
}

int main()
{
    char arr[50];

    printf("Enter your name: ");
    scanf("%49[^\n]", arr);

    Reverse(arr);


    printf("reverse name is %s\n", arr);

    return 0;
}