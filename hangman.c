#include <stdio.h>
#include <string.h>

int main(void)
{
    char word[] = "METAMORPHOSIS";
    char guess;

    // prompt the user to enter a letter
    printf("Guess the word: ____________\n");
    
    // get the letter entered by the user
    while ((guess = getchar()) != '\n'){
        // store the position of the letter
        char *pos_let = word;
        // print the position of letter found in the word
        printf("Character '%c' found at position ", guess);
        while ((pos_let = strchr(pos_let, guess)) != NULL){
            printf("%ld ", pos_let - word);
            pos_let++;
        }
        
    }
    
    return 0;
}
