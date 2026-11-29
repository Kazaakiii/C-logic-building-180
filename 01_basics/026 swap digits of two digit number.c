#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    int n = 47;
    int swapped = (n % 10) * 10 + n / 10;
    printf("%d -> %d\n", n, swapped);
    return 0;
}
