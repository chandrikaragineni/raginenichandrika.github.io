/* Problem 39: Recursive Factorial */
#include <stdio.h>
unsigned long long fact(int n) {
    if (n <= 1) return 1;
    return (unsigned long long)n * fact(n - 1);
}
int main(void) {
    int n; scanf("%d", &n);
    if (n < 0 || n > 20) puts("Enter a number from 0 to 20");
    else printf("%llu\n", fact(n));
    return 0;
}
