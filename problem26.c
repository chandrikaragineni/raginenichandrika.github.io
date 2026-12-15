/* Problem 26: Array Sum */
#include <stdio.h>
int main(void) {
    int n, a[100], sum = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) { scanf("%d", &a[i]); sum += a[i]; }
    printf("%d\n", sum);
    return 0;
}
