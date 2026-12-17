#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char salary_str[100] = "0";
    float salary = 0.0f, tax = 0.0f;
    fgets(salary_str, 100, stdin);
    salary = atof(salary_str);

    if(salary < 0){
        printf("Error: Salary must be greater or equal to 0");
    }else{
        if(salary > 300000){
            tax += (salary - 300000) * 0.1f;
            salary = 300000;
        }
        tax += salary * 0.05f;
        printf("%.2f", tax);
    }

    return 0;
}