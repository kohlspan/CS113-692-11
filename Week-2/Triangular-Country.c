#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    char a_str[20] = "0";
    char b_str[20] = "0";
    char c_str[20] = "0";

    fgets(a_str, 20, stdin);
    fgets(b_str, 20, stdin);
    fgets(c_str, 20, stdin);

    int a = atoi(a_str);
    int b = atoi(b_str);
    int c = atoi(c_str);

    if(a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a){
        printf("invalid");
    }else if(a == b && b == c){
        printf("equilateral");
    }else if(a == b || b == c || a == c){
        printf("isosceles");
    }else{
        printf("scalene");
    }

    return 0;
}