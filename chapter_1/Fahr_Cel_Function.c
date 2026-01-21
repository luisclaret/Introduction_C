/* This program will let you convert from Celsius-Fahrenheit or Fahrenheit-Celsius*/

#include<stdio.h>

float celsius_fahrenheit(float); // Function to convert from celsius to fahrenheit
float fahrenheit_celsius(float); // Function to convert from fahrenheit to celsius

int main () {
    int op = 0;
    float result, input;
    printf("Please enter the operation you want to perform: \n");
    printf("1. Convert Celsius to Fahrenheit.\n");
    printf("2. Convert Fahrenheit to Celsius. \n");
    printf("Only press the corresponding operation number!\n");
    scanf("%d", &op);

    if(op == 1) {
        printf("\nPlease introduce the celsius value you want to convert: \n");
        scanf("%f", &input);
        result = celsius_fahrenheit(input);
        printf("\nEl resultado en fahrenheit es: %f", result);
    }
    else if(op == 2) {
        printf("\nPlease introduce the fahrenheit value you want to convert: \n");
        scanf("%f", &input);
        result = fahrenheit_celsius(input);
        printf("\nEl resultado en celsius es: %f", result);
    }
    else {
        printf("\nNot appropiate value introduced!");
        return 0;
    }

}

/* Functions declarations */
float celsius_fahrenheit(float celsius) {   // Function to convert celsius to fahrenheit
    float fahrenheit = 0;
    fahrenheit = (9.0/5.0) * celsius + 32;
    return fahrenheit;
}

float fahrenheit_celsius(float fahrenheit) {    // Function to convert fahrenheit to celsius
    float celsius = 0;
    celsius = (5.0/9.0) * (fahrenheit - 32);
    return celsius;
}
