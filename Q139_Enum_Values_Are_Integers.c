#include <stdio.h>
enum Result { PASS=1, FAIL=0, ABSENT=2 };
int main() {
    enum Result r;
    r=PASS; printf("PASS stored as integer: %d\\n", r);
    r=FAIL; printf("FAIL stored as integer: %d\\n", r);
    r=ABSENT; printf("ABSENT stored as integer: %d\\n", r);
    return 0;
}
