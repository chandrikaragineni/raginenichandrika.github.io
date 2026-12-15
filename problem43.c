/* Problem 43: Enum Days */
#include <stdio.h>
enum Day { MON=1, TUE, WED, THU, FRI, SAT, SUN };
int main(void) {
    int n; scanf("%d", &n);
    const char *days[] = {"", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    if (n >= 1 && n <= 7) puts(days[n]);
    else puts("Invalid day");
    return 0;
}
