#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    char stickers_str[10] = "0";
    char price_str[10] = "0";
    fgets(stickers_str, 10, stdin);
    fgets(price_str, 10, stdin);

    int stickers = atoi(stickers_str);
    float price = atof(price_str);
    int discount = 0;
    int stickers_remaining = 0;

    if(stickers == 1){
        discount = 10;
    }else if(stickers == 2){
        discount = 15;
    }else if(stickers >= 3 && stickers <= 5){
        discount = 20;
        stickers_remaining = stickers - 3;
    }else if(stickers >= 6 && stickers <= 8){
        discount = 30;
        stickers_remaining = stickers - 6;
    }else if(stickers >= 9){
        discount = 40;
        stickers_remaining = stickers - 9;
    }else{
        discount = 0;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", price - (price * discount / 100));
    printf("And you have %d stickers left.\n", stickers_remaining);

    return 0;
}