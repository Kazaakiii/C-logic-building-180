#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

#define PI 3.14159265

int main(void) {
    double r = 3.5, h = 10;
    printf("Volume = %.2f\n", PI * r * r * h);
    return 0;
}
