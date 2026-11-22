#include <stdio.h>
#include <ctype.h>
int main() {
    FILE *fp;
    int c, inword=0, chars=0, words=0, lines=0, any=0, last='\\n';
    fp=fopen("info.txt", "r");
    if(fp==NULL) { printf("Cannot open file"); return 1; }
    while((c=fgetc(fp))!=EOF) {
        chars++; any=1; last=c;
        if(c=='\\n') lines++;
        if(isspace((unsigned char)c)) inword=0;
        else if(!inword) { words++; inword=1; }
    }
    if(any && last!='\\n') lines++;
    fclose(fp);
    printf("Characters: %d\\nWords: %d\\nLines: %d\\n", chars, words, lines);
    return 0;
}
