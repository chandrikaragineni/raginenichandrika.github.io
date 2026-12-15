/* Problem 48: Armstrong Number */
#include <stdio.h>
int main(void) {
    int n, temp, digits = 0; long long sum = 0;
    scanf("%d", &n);
    if (n < 0) { puts("Not Armstrong"); return 0; }
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    do {
        int d = temp % 10; long long p = 1;
        for (int i = 0; i < digits; i++) p *= d;
        sum += p; temp /= 10;
    } while (temp != 0);
    puts(sum == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
