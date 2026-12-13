#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char buf[64];
    int stickers = 0;
    double price = 0.0;
    int discount = 0;
    int used = 0;

    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        stickers = atoi(buf);
    }

    if (fgets(buf, sizeof(buf), stdin) != NULL) {
        price = atof(buf);
    }

    if (stickers >= 9) {
        discount = 40;
        used = 9;
    } else if (stickers >= 6) {
        discount = 30;
        used = 6;
    } else if (stickers >= 3) {
        discount = 20;
        used = 3;
    } else if (stickers >= 2) {
        discount = 15;
        used = 2;
    } else if (stickers >= 1) {
        discount = 10;
        used = 1;
    }

    int left = stickers - used;
    double total_due = price - (price * discount / 100.0);

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total_due);
    printf("And you have %d stickers left.\n", left);

    return 0;
}