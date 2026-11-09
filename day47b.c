#include <stdio.h>

int main() {
    char str[200], word[50];
    int i, j = 0, max = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; ; i++) {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            j++;
        }
        else {
            if(j > max) {
                max = j;
                int k;
                for(k = 0; k < j; k++) {
                    word[k] = str[i - j + k];
                }
                word[j] = '\0';
            }

            j = 0;
        }

        if(str[i] == '\0')
            break;
    }

    printf("Longest word: %s", word);

    return 0;
}