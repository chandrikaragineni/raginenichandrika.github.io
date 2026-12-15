/* Problem 47: LCM */
#include <stdio.h>
int main(void) {
    int a, b, x, y;
    scanf("%d %d", &a, &b); x = a; y = b;
    if (a == 0 || b == 0) { puts("0"); return 0; }
    while (y != 0) { int t = y; y = x % y; x = t; }
    long long lcm = (long long)(a / x) * b;
    if (lcm < 0) lcm = -lcm;
    printf("%lld\n", lcm);
    return 0;
}
