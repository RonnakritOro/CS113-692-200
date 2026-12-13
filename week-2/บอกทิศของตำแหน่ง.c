#include <stdio.h>
#include <stdlib.h>

int main()
{
  char x_str[5], y_str[5];

  // Enter the x coordinate
  fgets(x_str, 5, stdin);
  // Enter the y coordinate
  fgets(y_str, 5, stdin);

  int x = atoi(x_str);
  int y = atoi(y_str);

    
  if (x == 0 && y == 0) {
    printf("Center\n");
  }
  if (x == 0 && y > 0) {
    printf("North\n");
  }
  if (x == 0 && y < 0) {
    printf("South\n");
  }
  if (x > 0 && y == 0) {
    printf("East\n");
  }
  if (x < 0 && y == 0) {
    printf("West\n");
  }
  if (x > 0 && y > 0) {
    printf("North-east\n");
  }
  if (x < 0 && y > 0) {
    printf("North-west\n");
  }
  if (x > 0 && y < 0) {
    printf("South-east\n");
  }
  if (x < 0 && y < 0) {
    printf("South-west\n");
  }

   return 0;
}