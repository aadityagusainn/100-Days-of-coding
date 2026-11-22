#include <stdio.h>
int main() {
    FILE *src, *dest;
    char s[100], d[100];
    int ch;
    scanf("%99s %99s", s, d);
    src=fopen(s, "r");
    if(src==NULL) { printf("Cannot open source file"); return 1; }
    dest=fopen(d, "w");
    if(dest==NULL) { printf("Cannot open destination file"); fclose(src); return 1; }
    while((ch=fgetc(src))!=EOF) fputc(ch, dest);
    fclose(src); fclose(dest);
    printf("File copied");
    return 0;
}
