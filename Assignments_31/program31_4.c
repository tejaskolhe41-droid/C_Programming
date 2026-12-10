#include <stdio.h>
#include <stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigitCount = 0;

    if ((Arr = NULL) || (iLength <= 0))
    {
        return;
    }
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        if (iNo < 0)
        {
            iNo = -iNo;
        }
        iDigitCount++;
        while ( iNo != 0)
        {
            iDigitCount++;
            iNo = iNo / 10;
        }
        if (iDigitCount == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
        
    }
    printf("\n");
}
int main()
{
int iSize = 0, iCnt = 0;
int *p = NULL;

printf("Enter number of elements: ");
scanf("%d", &iSize);
if (iSize <= 0)
{
    printf("Invalid size\n");
    return -1;
}
p = (int *)malloc(iSize * sizeof(int));
if (p == NULL)
{
    printf("Unable to allocate memory\n");
    return -1;
}
printf("Enter %d elements: \n", iSize);
for(iCnt = 0; iCnt < iSize; iCnt++)
{
printf("Enter elements : %d ", iCnt + 1);
scanf("%d", &p[iCnt]);

Digits(p, iSize);

free(p);
return 0;

}
}