#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int counter(void) {
    static int count = 0;
    return ++count;
}

int main(void) {
    for (int i = 0; i < 5; i++) printf("Call %d -> %d\n", i + 1, counter());
    return 0;
}
