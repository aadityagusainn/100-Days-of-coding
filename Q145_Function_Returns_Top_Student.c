#include <stdio.h>
struct Student { char name[50]; int roll_no; float marks; };
struct Student topStudent(struct Student s[], int n) {
    int i, best=0;
    for(i=1; i<n; i++) if(s[i].marks>s[best].marks) best=i;
    return s[best];
}
int main() {
    struct Student s[5], top;
    int i;
    for(i=0; i<5; i++) scanf("%49s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    top=topStudent(s, 5);
    printf("Top student: %s\\nRoll: %d\\nMarks: %.2f\\n", top.name, top.roll_no, top.marks);
    return 0;
}
