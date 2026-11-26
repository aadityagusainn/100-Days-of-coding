#include <stdio.h>
enum Traffic { RED, YELLOW, GREEN };
int main() {
    enum Traffic light;
    int choice;
    scanf("%d", &choice);
    light=(enum Traffic)choice;
    switch(light) {
        case RED: printf("Stop"); break;
        case YELLOW: printf("Wait"); break;
        case GREEN: printf("Go"); break;
        default: printf("Invalid choice");
    }
    return 0;
}
