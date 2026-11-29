#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    int age = 18;
    if (age >= 18) printf("Eligible to vote\n");
    else printf("Not eligible, wait %d more year(s)\n", 18 - age);
    return 0;
}
