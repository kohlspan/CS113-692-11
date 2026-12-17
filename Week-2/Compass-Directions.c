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

  if(x < 0){
    if(y > 0){
        printf("North-west");
    }else if(y == 0){
        printf("West");
    }else{
        printf("South-west");
    }
  }else if(x > 0){
    if(y > 0){
        printf("North-east");
    }else if(y == 0){
        printf("East");
    }else{
        printf("South-east");
    }
  }else{
    if(y > 0){
        printf("North");
    }else if(y == 0){
        printf("Center");
    }else{
        printf("South");
    }
  }

   return 0;
}