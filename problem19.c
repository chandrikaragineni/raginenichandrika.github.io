/* Problem 19: Factorial */
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    scanf("%d", &n);
    if (n < 0 || n > 20) { puts("Enter a number from 0 to 20"); return 0; }
    for (int i = 1; i <= n; i++) fact *= (unsigned long long)i;
    printf("%llu\n", fact);
    return 0;
}
