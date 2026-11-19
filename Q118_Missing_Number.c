#include <stdio.h>
int main() {
    int a[100], n, i, missing=0;
    scanf("%d", &n);
    for(i=0; i<n; i++) { scanf("%d", &a[i]); missing ^= a[i]; }
    for(i=0; i<=n; i++) missing ^= i;
    printf("%d\n", missing);
    return 0;
}
