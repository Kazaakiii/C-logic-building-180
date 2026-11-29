#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    int n = 10;
    double sum = 0;
    for (int i = 1; i <= n; i++) sum += 1.0 / i;
    printf("1 + 1/2 + ... + 1/%d = %.6f\n", n, sum);
    return 0;
}
