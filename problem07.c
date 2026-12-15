/* Problem 7: Remainder */
#include <stdio.h>
int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    if (b == 0) printf("Division by zero is not allowed\n");
    else printf("%d\n", a % b);
    return 0;
}
