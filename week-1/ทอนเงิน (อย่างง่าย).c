#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------

    int n50 = amount / 50;
    amount %= 50;

    int n20 = amount / 20;
    amount %= 20;

    int n5 = amount / 5;
    amount %= 5;

    int n1 = amount;

    printf("1: %d\n", n1);
    printf("5: %d\n", n5);
    printf("20: %d\n", n20);
    printf("50: %d\n", n50);

  return 0;
}