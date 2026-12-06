#include  <stdio.h>


int FirstChar(char  *str,  char  ch)

{
    int iPos  = 0;


    while (*str  !=  '\0')
    {
        if  (*str == ch)
        {
            return iPos;
        }
        iPos++;
        str++;
    }
    return -1;
    
}
int main()
 {
    char arr[20];
    char cValue;
    int iRet  = 0;

    printf("Enter string :");
    scanf("%19[^\n]",arr);

    printf("Enter the charcter :");
    scanf("  %c", &cValue);

    iRet = FirstChar(arr, cValue);

   printf("Character location is %d", iRet);

    return 0;

 }