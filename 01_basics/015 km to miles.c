#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    double km = 42.195;
    printf("%.3f km = %.3f miles\n", km, km * 0.621371);
    return 0;
}
