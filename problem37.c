/* Problem 37: Function to Add Two Numbers */
#include <stdio.h>
int add(int a, int b) { return a + b; }
int main(void) {
    int a, b; scanf("%d %d", &a, &b);
    printf("%d\n", add(a, b));
    return 0;
}
