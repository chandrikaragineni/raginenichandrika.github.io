/* Problem 12: Positive Negative or Zero */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n > 0) puts("Positive");
    else if (n < 0) puts("Negative");
    else puts("Zero");
    return 0;
}
