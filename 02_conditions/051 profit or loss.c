#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void) {
    double cp = 500, sp = 650;
    if (sp > cp) printf("Profit of %.2f\n", sp - cp);
    else if (cp > sp) printf("Loss of %.2f\n", cp - sp);
    else printf("No profit, no loss\n");
    return 0;
}
