#include <stdio.h>

int main(){
  int amount = 50;
  //-------------------
  int fifties = amount / 50;
  amount -= fifties * 50;
  int twenties = amount / 20;
  amount -= twenties * 20;
  int fifths = amount / 5;
  amount -= fifths * 5;
  int ones = amount;

  printf("1: %d\n5: %d\n20: %d\n50: %d",
        ones, fifths, twenties, fifties);

  return 0;
}