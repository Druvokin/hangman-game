#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[13] = "METAMORPHOSIS";
    char guess;

    // prompt the user to enter a letter
    printf("Guess the word: ____________\n");
    
    // get the letter entered by the user
    while ((guess = getchar()) != '\n'){
        
        // store the position of the letter
        char *pos_let = strchr(word, guess);
        // print the position of letter found in the word
        if (pos_let != NULL){
            printf("Character '%c' found at position %ld\n", guess, pos_let -
            word);
        }
    }
    
    return 0;
}
