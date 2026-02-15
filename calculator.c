#include <cs50.h>
#include <stdio.h>


int main(void){
    int x = get_int("x:  ");
    int y = get_int("y:  ");
    double a = (double) x / (double) y;

    printf("%.20f\n", a);
}
