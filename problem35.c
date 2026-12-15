/* Problem 35: Compare Two Strings */
#include <stdio.h>
#include <string.h>
int main(void) {
    char a[100], b[100];
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin)) return 0;
    a[strcspn(a, "\n")] = '\0'; b[strcspn(b, "\n")] = '\0';
    puts(strcmp(a, b) == 0 ? "Equal" : "Not equal");
    return 0;
}
