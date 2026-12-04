#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;

    ptr = (int *)malloc(sizeof(int) * 5);     // 4 * 5 = 20 give us 20 bytes size 

   return EXIT_SUCCESS;
}