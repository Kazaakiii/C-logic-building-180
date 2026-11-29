#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int add(int a, int b) {
    return a + b;
}

int main(void) {
    printf("add(8, 12) = %d\n", add(8, 12));
    return 0;
}
