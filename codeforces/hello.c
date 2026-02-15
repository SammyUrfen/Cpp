#include <stdio.h>
#include <cs50.h>

int main(void){
    string state = get_string("Hello guy. How are you?  ");
    printf("That's good that you're %s\n", state);
} 