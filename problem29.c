/* Problem 29: Linear Search */
#include <stdio.h>
int main(void) {
    int n, a[100], key, pos = -1;
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &key);
    for (int i = 0; i < n; i++) if (a[i] == key) { pos = i; break; }
    if (pos == -1) puts("Not found"); else printf("Found at index %d\n", pos);
    return 0;
}
