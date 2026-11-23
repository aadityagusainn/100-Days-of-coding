#include <stdio.h>
int main() {
    FILE *fp;
    char line[300];
    fp=fopen("info.txt", "a");
    if(fp==NULL) { printf("Cannot open file"); return 1; }
    getchar();
    fgets(line, sizeof(line), stdin);
    fprintf(fp, "%s", line);
    fclose(fp);
    printf("Text appended");
    return 0;
}
