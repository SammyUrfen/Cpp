#include <stdio.h>

int main(void){
    int a;
    int b;
    scanf("%d %d", &a, &b);
    switch (a,b){
        case (1 && 2) || (2 && 1):
            printf("3");
            break;
        case (3 && 2) || (2 && 3):
            printf("1");
            break;
        case (1 && 3) || (3 && 1):
            printf("2");
            break;
    }
}