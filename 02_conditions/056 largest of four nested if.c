#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    int a = 14, b = 92, c = 37, d = 58, max;
    if (a > b) {
        if (a > c) max = (a > d) ? a : d;
        else max = (c > d) ? c : d;
    } else {
        if (b > c) max = (b > d) ? b : d;
        else max = (c > d) ? c : d;
    }
    printf("Largest = %d\n", max);
    return 0;
}
