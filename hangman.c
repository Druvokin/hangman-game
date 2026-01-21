#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char word[] = "METAMORPHOSIS";
    char blank[] = "_____________";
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
            break;
        }

        printf("Guess the word: %s", blank);
        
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

        }
    
    }
    
    return 0;
}
