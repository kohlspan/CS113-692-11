#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    char size_str[5] = "0";
    fgets(size_str, 5, stdin);
    int size = atoi(size_str);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    char pepperoni_str[5] = "0";
    fgets(pepperoni_str, 5, stdin);
    int pepperoni = atoi(pepperoni_str);

    printf("Extra cheese? (1=yes, 0=no): ");
    char cheese_str[5] = "0";
    fgets(cheese_str, 5, stdin);
    int cheese = atoi(cheese_str);

    printf("Extra mushroom? (1=yes, 0=no): ");
    char mushroom_str[5] = "0";
    fgets(mushroom_str, 5, stdin);
    int mushroom = atoi(mushroom_str);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    int diameter = 0;
    if(size == 1){
        diameter = 10;
    }else if(size == 2){
        diameter = 16;
    }else{
        diameter = 20;
    }

    double area = M_PI * ((diameter * diameter) / 4);
    int fixedcost = 5;
    int basedcost = 2;
    double extracost = 0.0;

    if(pepperoni){
        extracost += 0.5;
    }
    if(cheese){
        extracost += 0.25;
    }
    if(mushroom){
        extracost += 0.3;
    }

    double cost = fixedcost + (basedcost * area) + (extracost * area);
    double price = cost * 1.5;

    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
    
    return 0;
}