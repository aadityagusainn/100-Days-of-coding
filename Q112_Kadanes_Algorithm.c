#include <stdio.h>
int main() {
    int a[100], n, i, current, best;
    scanf("%d", &n);
    if(n<=0) return 0;
    for(i=0; i<n; i++) scanf("%d", &a[i]);
    current=best=a[0];
    for(i=1; i<n; i++) {
        if(current+a[i] < a[i]) current=a[i];
        else current += a[i];
        if(current>best) best=current;
    }
    printf("%d\n", best);
    return 0;
}
