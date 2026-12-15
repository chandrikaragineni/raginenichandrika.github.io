/* Problem 6: Divide Two Numbers */
#include <stdio.h>
int main(void) {
    double a, b;
    scanf("%lf %lf", &a, &b);
    if (b == 0) printf("Division by zero is not allowed\n");
    else printf("%.2f\n", a / b);
    return 0;
}
