#include <iostream>

int main(void){
    int a;
    int b;

    scanf("%d %d", &a, &b);

    switch (a)
    {
        case 1:
            switch (b)
            {
                case 2:
                    printf("3");
                    break;
                case 3:
                    printf("2");
                    break;
            }
            break;

        case 2:
            switch (b)
            {
                case 1:
                    printf("3");
                    break;
                case 3:
                    printf("1");
                    break;
            }
            break;

        case 3:
            switch (b)
            {
                case 1:
                    printf("2");
                    break;
                case 2:
                    printf("1");
                    break;
            }
    
    }
}