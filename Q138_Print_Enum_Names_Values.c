#include <stdio.h>
enum Color { RED, GREEN, BLUE };
int main() {
    int i;
    char *names[]={"RED","GREEN","BLUE"};
    for(i=RED; i<=BLUE; i++) printf("%s = %d\\n", names[i], i);
    return 0;
}
