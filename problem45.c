/* Problem 45: Binary to Decimal */
#include <stdio.h>
int main(void) {
    long long binary; long long decimal = 0, place = 1;
    scanf("%lld", &binary);
    while (binary > 0) {
        int digit = (int)(binary % 10);
        if (digit != 0 && digit != 1) { puts("Invalid binary number"); return 0; }
        decimal += digit * place; place *= 2; binary /= 10;
    }
    printf("%lld\n", decimal);
    return 0;
}
