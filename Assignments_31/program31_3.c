
#include <stdio.h>
#include <stdlib.h>

#define  TRUE 1
#define FALSE 0

typedef int BOOL;
int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = Arr [0];
    int iMin =  Arr [0];
    

    if((Arr = NULL)  || (iLength <= 0))

    {
        return 0;
    }

    iMax = Arr[0];
    iMin = Arr[0];
    for (iCnt = 1; iCnt < iLength; iCnt++)
    if (Arr[iCnt] > iMax)
    {
        iMax  = Arr[iCnt];
    }
    if (Arr[iCnt] < iMin)
    {
        iMin = Arr[iCnt];
    }

      return (iMax - iMin);
}

int main()
{
    int iSize = 0 , iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if(iSize  <= 0)
    {
      printf("Invalid size\n");
      return -1;
    }
    p = (int *)malloc(iSize * sizeof(int));
    if ( p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Entnter %d elements: \n", iSize);
    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter elements : %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    iRet = Difference(p, iSize);
    printf("Difference Number is %d\n", iRet);

    free (p);

    return 0;
}

