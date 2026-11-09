#include <stdio.h>

int main() {
    char a[100], b[100];
    int i, j, count = 0;

    printf("Enter two strings: ");
    scanf("%s %s", a, b);

    for(i = 0; a[i] != '\0'; i++) {
        count++;
    }

    for(i = 0; b[i] != '\0'; i++) {
        count--;
    }

    if(count != 0) {
        printf("Not anagrams");
        return 0;
    }

    for(i = 0; a[i] != '\0'; i++) {
        for(j = 0; b[j] != '\0'; j++) {
            if(a[i] == b[j]) {
                b[j] = '*';
                break;
            }
        }

        if(b[j] == '\0') {
            printf("Not anagrams");
            return 0;
        }
    }

    printf("Anagrams");

    return 0;
}