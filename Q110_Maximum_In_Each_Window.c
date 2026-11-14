#include <stdio.h>
int main() {
    int a[100], n, k, i, j, m;
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    if(k<1 || k>n) { printf("Invalid k"); return 0; }
    for(i=0; i<=n-k; i++) {
        m=a[i];
        for(j=i+1; j<i+k; j++) if(a[j]>m) m=a[j];
        printf("%d ", m);
    }
    return 0;
}
