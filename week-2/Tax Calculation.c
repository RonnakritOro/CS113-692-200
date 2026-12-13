#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"


int main() {
    char buf[256];
    float salary = 0.0f;             
    float tax = 0.0f;                 

    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        salary = strtof(buf, NULL);         
    }

    if (salary < 0.0) {
        printf("Error: Salary must be greater or equal to 0\n");
    } else if (salary <= 300000.0) {
        tax = salary * 0.05;
        if (tax == 0.0) tax = 0.0;
        printf("%.2f\n", tax);
    } else {
        tax = 15000.0 + (salary - 300000.0) * 0.10;
        printf("%.2f\n", tax);
    }

    return 0;
}