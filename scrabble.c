#include <ctype.h>
#include <cs50.h>
#include <stdio.h>
#include <string.h>

int scrab(string word);

int main(void)
{
    string one = get_string("Player 1: ");
    string two = get_string("Player 2: ");

    int score1 = scrab(one);
    int score2 = scrab(two);

    if (score1>score2){
        printf("Player 1 wins!");
    }
    else if (score2>score1){
        printf("Player 2 wins!");
    }
    else{
        printf("Tie!");
    }


}


int scrab(string word){
    int score = 0;
    if (word == NULL)
    {
        return score;
    }
    
    for (int i=0, n=strlen(word); i<n; i++){
        char c = tolower(word[i]);
        
        switch (c){
            case 'a':
            case 'e':
            case 'i':
            case 'l':
            case 'n':
            case 'o':
            case 'r':
            case 's':
            case 't':
            case 'u':
                score += 1;
                break;
            case 'd':
            case 'g':
                score += 2;
                break;
            case 'b':
            case 'c':
            case 'm':
            case 'p':
                score += 3;
                break;
            case 'f':
            case 'h':
            case 'v':
            case 'w':
            case 'y':
                score += 4;
                break;
            case 'k':
                score += 5;
                break;
            case 'j':
            case 'x':
                score += 8;
                break;
            case 'q':
            case 'z':
                score += 10;
                break;
            default:
                break;
        }
     }
     return score;
}


int le_count(string text, int n){
    int num = 0;
    for (int i=0; i<n, i++){
        switch (text[i]){
            case 'a':
            case 'b':
            case 'c':
            case 'd':
            case 'e':
            case 'f':
            case 'g':
            case 'h':
            case 'i':
            case 'j':
            case 'k':
            case 'l':
            case 'm':
            case 'n':
            case 'o':
            case 'p':
            case 'q':
            case 'r':
            case 's':
            case 't':
            case 'u':
            case 'v':
            case 'w':
            case 'x':
            case 'y':
            case 'z':
                num += 1;
                break;
        }
    }
}
