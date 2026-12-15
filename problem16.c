/* Problem 16: Print 1 to N */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) printf("%d ", i);
    printf("\n");
    return 0;
}
