/* Problem 46: GCD */
#include <stdio.h>
int main(void) {
    int a, b; scanf("%d %d", &a, &b);
    if (a < 0) a = -a; if (b < 0) b = -b;
    while (b != 0) { int t = b; b = a % b; a = t; }
    printf("%d\n", a);
    return 0;
}
