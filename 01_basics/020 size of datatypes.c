#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    printf("char   : %zu byte(s)\n", sizeof(char));
    printf("int    : %zu byte(s)\n", sizeof(int));
    printf("float  : %zu byte(s)\n", sizeof(float));
    printf("double : %zu byte(s)\n", sizeof(double));
    printf("long   : %zu byte(s)\n", sizeof(long));
    return 0;
}
