#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

void to_binary(int n) {
    if (n > 1) to_binary(n / 2);
    printf("%d", n % 2);
}

int main(void) {
    printf("45 in binary = ");
    to_binary(45);
    printf("\n");
    return 0;
}
