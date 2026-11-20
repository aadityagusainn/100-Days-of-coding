#include <stdio.h>
#include <ctype.h>
int main() {
    char s[500];
    int i;
    fgets(s, sizeof(s), stdin);
    for(i=0; s[i]!='\\0'; i++) {
        if(i==0) s[i]=(char)toupper((unsigned char)s[i]);
        else s[i]=(char)tolower((unsigned char)s[i]);
    }
    printf("%s", s);
    return 0;
}
