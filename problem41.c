/* Problem 41: Pointer to Variable */
#include <stdio.h>
int main(void) {
    int n; scanf("%d", &n);
    int *p = &n;
    printf("%d\n", *p);
    return 0;
}
