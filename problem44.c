/* Problem 44: Decimal to Binary */
#include <stdio.h>
int main(void) {
    unsigned int n; int bits[32], i = 0;
    scanf("%u", &n);
    if (n == 0) { puts("0"); return 0; }
    while (n > 0) { bits[i++] = (int)(n % 2); n /= 2; }
    while (i > 0) printf("%d", bits[--i]);
    printf("\n");
    return 0;
}
