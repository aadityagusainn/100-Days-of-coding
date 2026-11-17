#include <stdio.h>
#include <string.h>
int main() {
    char s[1000];
    int last[256], i, start=0, best=0, len;
    scanf("%999s", s);
    for(i=0; i<256; i++) last[i]=-1;
    len=strlen(s);
    for(i=0; i<len; i++) {
        unsigned char c=s[i];
        if(last[c]>=start) start=last[c]+1;
        last[c]=i;
        if(i-start+1>best) best=i-start+1;
    }
    printf("%d\n", best);
    return 0;
}
