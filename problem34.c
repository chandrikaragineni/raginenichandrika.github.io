/* Problem 34: Copy a String */
#include <stdio.h>
#include <string.h>
int main(void) {
    char source[100], copy[100];
    if (!fgets(source, sizeof source, stdin)) return 0;
    source[strcspn(source, "\n")] = '\0';
    strcpy(copy, source);
    puts(copy);
    return 0;
}
