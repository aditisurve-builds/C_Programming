#include<stdbool.h>
#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0

bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    if(iCount == 0)
    {
        return false;
    }
    else
    {
        return true;
    }
   
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = false;

    printf("Enter Number of Elements : ");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter the value you want to search :\n");
    scanf("%d", &iValue);

    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("There is no such element\n");
    }

    printf("Frequency is : %d\n", bRet);

    free(ptr);

    return EXIT_SUCCESS;
}
