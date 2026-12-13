#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"


int main() {
    char buf[256];
    long long a = 0, b = 0, c = 0;

    if (fgets(buf, sizeof(buf), stdin) != NULL) a = strtoll(buf, NULL, 10);
    if (fgets(buf, sizeof(buf), stdin) != NULL) b = strtoll(buf, NULL, 10);
    if (fgets(buf, sizeof(buf), stdin) != NULL) c = strtoll(buf, NULL, 10);

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid\n");
    } else if (a == b && b == c) {
        printf("equilateral\n");
    } else if (a == b || b == c || a == c) {
        printf("isosceles\n");
    } else {
        printf("scalene\n");
    }

    return 0;
}

