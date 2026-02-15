#include <stdio.h>
#include <stdlib.h>


int* threearr(int a, int b, int c)
{
    int* arr[] = {a, b, c};
    return arr;
}


void main()
{
    int a[] = threearr(3, 5, 7);
}


