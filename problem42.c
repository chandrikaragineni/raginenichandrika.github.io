/* Problem 42: Structure Student */
#include <stdio.h>
struct Student { char name[50]; int roll; float marks; };
int main(void) {
    struct Student s;
    scanf("%49s %d %f", s.name, &s.roll, &s.marks);
    printf("Name: %s\nRoll: %d\nMarks: %.2f\n", s.name, s.roll, s.marks);
    return 0;
}
