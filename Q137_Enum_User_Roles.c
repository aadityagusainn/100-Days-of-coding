#include <stdio.h>
enum Role { ADMIN, USER, GUEST };
int main() {
    enum Role r;
    int choice;
    scanf("%d", &choice);
    r=(enum Role)choice;
    switch(r) {
        case ADMIN: printf("Welcome, Admin. Full access."); break;
        case USER: printf("Welcome, User."); break;
        case GUEST: printf("Welcome, Guest. Limited access."); break;
        default: printf("Invalid role");
    }
    return 0;
}
