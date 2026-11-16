#include <stdio.h>
int main() {
    int a[100], n, k, i, j, temp;
    scanf("%d", &n);
    for(i=0; i<n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    if(k<1 || k>n) { printf("Invalid k"); return 0; }
    for(i=0; i<n-1; i++)
        for(j=0; j<n-1-i; j++)
            if(a[j]>a[j+1]) {
                temp=a[j]; a[j]=a[j+1]; a[j+1]=temp;
            }
    printf("%d\n", a[k-1]);
    return 0;
}
