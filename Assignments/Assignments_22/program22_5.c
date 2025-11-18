#include<stdio.h>
#include<stdlib.h>

typedef int * IPTR;

int FrequencyCalculate(int Arr[], int iSize, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

   

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

   

    for(iCnt = 0; iCnt < iSize; iCnt++ )
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    printf("Enter the number to calculate the frequency : \n");
    scanf("%d",&iValue);


    iRet = FrequencyCalculate(p,iSize,iValue);

    printf("Frequency of the element is: %d",iRet );

    free(p);

    return 0;


}