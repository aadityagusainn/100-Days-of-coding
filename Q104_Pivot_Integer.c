#include <stdio.h>
int main() {
    int n, x;
    long long total;
    scanf("%d", &n);
    total = (long long)n*(n+1)/2;
    for(x=1; x<=n; x++)
        if((long long)x*x == total) { printf("%d\n", x); return 0; }
    printf("-1\n");
    return 0;
}
