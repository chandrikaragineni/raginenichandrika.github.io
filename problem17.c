/* Problem 17: Sum of First N Natural Numbers */
#include <stdio.h>
int main(void) {
    int n;
    long long sum = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) sum += i;
    printf("%lld\n", sum);
    return 0;
}
