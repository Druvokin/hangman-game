#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char word[] = "METAMORPHOSIS";
    char blank[] = "_____________";
    char alphabet[] = "A B C D E F G H I J K L M N O P Q R S T U V W X Y Z";
    char guess;
    char ch = '_';
    int count = 0;

    // stop when blank has no more underscore
    while ((strchr(blank, ch)) != NULL){
        switch (count){
            case 1:
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 2:
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 3:
                printf("    |-----\n");
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 4:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 5:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |     |\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 6:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |    /|\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 7:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |    /|\\\n");
                printf("    |\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 8:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |    /|\\\n");
                printf("    |    /\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 9:
                printf("    |----- \n");
                printf("    |     O\n");
                printf("    |    /|\\\n");
                printf("    |    / \\\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;
            case 10:
                printf("    |-----| \n");
                printf("    |     O\n");
                printf("    |    /|\\\n");
                printf("    |    / \\\n");
                printf("    |\n");
                printf("   / \\\n");
                printf("  /   \\\n");
                printf(" /     \\\n"); break;

        }

        if (count == 10){
            printf("GAME OVER\n");
            printf("The correct word is: %s\n", word);
            break;
        }
        
        printf("Guess the word: %s\n", blank);
        printf("%s\n", alphabet);
        
        // get the letter entered by the user
        while ((guess = toupper(getchar())) != '\n'){
            char *pos_let = word;
            if ((strchr(word, guess) == NULL))
                count++;
                       
            // replace underscore with the letter guessed
            while ((pos_let = strchr(pos_let, guess)) != NULL){
                blank[pos_let - word] = guess;
                pos_let++;
            }   
            
            // replace entered letter in the alphabet with underscore
            char *guessed_letter = alphabet;
            while ((guessed_letter = strchr(guessed_letter, guess)) != NULL){
                alphabet[guessed_letter - alphabet] = '_';
            }
        }
    }

    if (strcmp(word, blank) == 0){
        printf("Guess the word: %s\n", blank);
        printf("Congrats! You guessed the word correctly.\n");
    }
    return 0;
}
