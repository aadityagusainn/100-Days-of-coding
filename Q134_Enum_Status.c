#include <stdio.h>
enum Status { SUCCESS, FAILURE, TIMEOUT };
int main() {
    enum Status s;
    int choice;
    scanf("%d", &choice);
    s=(enum Status)choice;
    switch(s) {
        case SUCCESS: printf("Operation successful"); break;
        case FAILURE: printf("Operation failed"); break;
        case TIMEOUT: printf("Operation timed out"); break;
        default: printf("Invalid status");
    }
    return 0;
}
