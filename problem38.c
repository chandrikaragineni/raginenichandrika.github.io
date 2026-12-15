/* Problem 38: Function Factorial */
#include <stdio.h>
unsigned long long factorial(int n) {
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++) f *= (unsigned long long)i;
    return f;
}
int main(void) {
    int n; scanf("%d", &n);
    if (n < 0 || n > 20) puts("Enter a number from 0 to 20");
    else printf("%llu\n", factorial(n));
    return 0;
}
