#include<stdio.h>

/* This program will get you a convertion table from Celsius to Fahrenheit
   from F = 0, 20, ..., 300*/

int main(){

    float celsius = 0;
    int lower = 0;
    int upper = 300;
    int step = 20;

    float fahr = 0;
    printf("Celsius to Fahrenheit convertion table\n");
    printf("Celsius Fahrenheit\n");
    while(celsius <= upper){

        fahr = (9.0 / 5.0) * celsius + 32;
        printf("%3.0f%6.1f\n", celsius, fahr);
        celsius = celsius + step;

    }


}
