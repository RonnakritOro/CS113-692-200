#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char buf[64];
    double salary = 0.0;
    double tax = 0.0;

    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        salary = atof(buf);
    }

    if (salary < 0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else if (salary <= 300000) {
        tax = salary * 0.05;
        printf("%.2f\n", tax);
    } else {
        tax = (300000 * 0.05) + ((salary - 300000) * 0.10);
        printf("%.2f\n", tax);
    }

    return 0;
}