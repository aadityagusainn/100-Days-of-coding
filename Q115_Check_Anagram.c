#include <stdio.h>
int main() {
    char a[1000], b[1000];
    int f[26]={0}, i;
    scanf("%999s %999s", a, b);
    for(i=0; a[i]!='\\0'; i++) f[a[i]-'a']++;
    for(i=0; b[i]!='\\0'; i++) f[b[i]-'a']--;
    for(i=0; i<26; i++)
        if(f[i]!=0) { printf("Not Anagram"); return 0; }
    printf("Anagram");
    return 0;
}
