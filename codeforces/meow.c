#include <stdio.h>
#include <cs50.h>

void meow(int n);

int main(void)
{
    int n = get_int("how many meows?  ");
    meow(n);
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
    int i = 0;
    while (i < n)
    {
        printf("meow\n");
        i++;
    }
}









#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    long card_num = get_long("What's your credit card number? ");

    // Convert the long number to a string
    char card[20];
    sprintf(card, "%ld", card_num);  // Convert the long to a string

    string card_company = "None";

    char first_digit = card[0];
    int first_digit_int = first_digit - '0';

    // Determine card company based on the first two digits
    if (first_digit_int == 4)
    {
        card_company = "VISA\n";
    }
    else
    {
        char second_digit = card[1];  // Corrected this line to access the second digit
        int second_digit_int = second_digit - '0';

        int first_two_digits = first_digit_int * 10 + second_digit_int;

        if (first_two_digits == 51 || first_two_digits == 52 || first_two_digits == 53 ||
            first_two_digits == 54 || first_two_digits == 55)
        {
            card_company = "MASTERCARD\n";
        }
        else if (first_two_digits == 34 || first_two_digits == 37)
        {
            card_company = "AMEX\n";
        }
    }

    int first_digit_sum = 0;
    int second_digit_sum = 0;
    int length = strlen(card);

    // Implementing the Luhn algorithm correctly
    for (int i = length - 1, j = 0; i >= 0; i--, j++)
    {
        int num = card[i] - '0';

        if (j % 2 == 0)
        {
            second_digit_sum += num;
        }
        else
        {
            int double_num = num * 2;
            first_digit_sum += (double_num > 9) ? (double_num - 9) : double_num;
        }
    }

    int sum = first_digit_sum + second_digit_sum;

    // Validate the card number based on the checksum and company determination
    if (sum % 10 == 0 && strcmp(card_company, "None") != 0)
    {
        printf("%s", card_company);
    }
    else
    {
        printf("INVALID\n");
    }
}