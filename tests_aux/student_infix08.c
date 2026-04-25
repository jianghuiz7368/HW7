#include "unit_tests.h"
#include "hw7.h"
int main() {
    char *r = infix2postfix_sf("A'+B'");
    free(r);
    return 0;
}
