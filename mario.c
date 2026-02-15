#include <stdio.h>
#include <cs50.h>

int main(void)
{
    // Prompt user for positive integer
    int n;
    do
    {
        n = get_int("give side length of brick -  ");
    }
    while (n < 1);

    // print n*n grid of Hashes
    for (int i = 0; i < n; i++)
    {
        for (int i = 0; i < n; i++){
        printf("#");
        }
        printf("\n");
    }
}