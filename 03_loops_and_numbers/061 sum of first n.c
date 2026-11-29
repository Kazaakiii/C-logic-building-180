#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    int n = 100, sum = 0;
    for (int i = 1; i <= n; i++) sum += i;
    printf("Sum of 1 to %d = %d\n", n, sum);
    return 0;
}
