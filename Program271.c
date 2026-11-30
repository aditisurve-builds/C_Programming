#include<stdio.h>
#include<stdlib.h>

double Addition(double No1 , double No2)
{
    double Ans; 
    Ans = No1 + No2;
    return Ans;
}

float Addition(float No1 , float No2)
{
    float Ans; 
    Ans = No1 + No2;
    return Ans;
}

int Addition(int No1 , int No2)
{
    int Ans; 
    Ans = No1 + No2;
    return Ans;
}

int main()
{
       
   return EXIT_SUCCESS;
}

// Error as in C we can't use same function name (Function Redefination not allowed)