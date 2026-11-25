#include <stdio.h>
int main() {
    FILE *fp;
    int x, count=0;
    long long sum=0;
    fp=fopen("numbers.txt", "r");
    if(fp==NULL) { printf("Cannot open numbers.txt"); return 1; }
    while(fscanf(fp, "%d", &x)==1) { sum+=x; count++; }
    fclose(fp);
    if(count==0) { printf("No numbers in file"); return 0; }
    printf("Sum: %lld\\nAverage: %.2f\\n", sum, (double)sum/count);
    return 0;
}
