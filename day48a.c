#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100], temp[200];

    printf("Enter two strings: ");
    scanf("%s %s", a, b);

    if(strlen(a) != strlen(b)) {
        printf("Not rotation");
    }
    else {
        strcpy(temp, a);
        strcat(temp, a);

        if(strstr(temp, b) != NULL)
            printf("Rotation");
        else
            printf("Not rotation");
    }

    return 0;
}