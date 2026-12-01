#include <stdio.h>
enum Gender { MALE, FEMALE, OTHER };
struct Person { char name[50]; enum Gender gender; };
int main() {
    struct Person p;
    int g;
    scanf("%49s %d", p.name, &g);
    if(g<MALE || g>OTHER) { printf("Invalid gender"); return 0; }
    p.gender=(enum Gender)g;
    printf("Name: %s\\nGender: ", p.name);
    if(p.gender==MALE) printf("Male");
    else if(p.gender==FEMALE) printf("Female");
    else printf("Other");
    return 0;
}
