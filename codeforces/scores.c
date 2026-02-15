#include <stdio.h>
#include <cs50.h>

int main(void){
    const float N = get_int("How many scores:   ");
    int sum;
    for (int i=0; i<N; i++){
        int scores = get_int("Score:  ");
        sum += scores;
    }
    
    printf("Average - %f\n", sum / N);
}