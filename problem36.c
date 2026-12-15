/* Problem 36: Count Vowels */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[300]; int count = 0;
    if (!fgets(s, sizeof s, stdin)) return 0;
    for (int i = 0; s[i]; i++) {
        char c = (char)tolower((unsigned char)s[i]);
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') count++;
    }
    printf("%d\n", count);
    return 0;
}
