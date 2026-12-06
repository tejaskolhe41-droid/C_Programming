 #include <stdio.h>

 #define  TRUE 1
 #define  FALSE 0

 typedef int BOOL;

 BOOL chkChar(char  *str, char ch)
 {
    while ( (*str != '\0'))
    {
    if (*str == ch)
    {
        return TRUE;
        
    }
    str++;
    
 }
 return FALSE;
}

 int main()
 {
    char arr[20];
    char cValue;
    BOOL bRet  = FALSE;

    printf("Enter string :");
    scanf("%19[^\n]",arr);

    printf("ENter the charcter :");
    scanf("  %c", &cValue);

    bRet = chkChar(arr, cValue);

    if (bRet == TRUE)
    printf("Charcter found");
    else
    printf("Charcter not found");

    return 0;

 }