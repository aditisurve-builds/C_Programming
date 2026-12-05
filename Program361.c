#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number of Elements :");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if( NULL == ptr)   //Issue Reolved
    {
        printf("Error : Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements :\n");
    
    for(iCnt = 0;iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);

    }

    //Function Call

    free(ptr);

    return EXIT_SUCCESS;

}