/* Problem 22: Sum of Digits */
#include <stdio.h>
int main(void) {
    int n, sum = 0;
    scanf("%d", &n);
    if (n < 0) n = -n;
    while (n != 0) { sum += n % 10; n /= 10; }
    printf("%d\n", sum);
    return 0;
}
