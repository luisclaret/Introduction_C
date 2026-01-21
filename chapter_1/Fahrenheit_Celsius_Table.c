#include <stdio.h>

/* This program prints Fahrenheit-Celsius Table
   for fahr = 0, 20, ..., 300*/

// Definitions of symbolic constants
#define LOWER 0         //* Lower limit of table
#define upper 300       //* Upper limit of table
#define step 20         //* Step between temperatures

int main () {

    float celsius = 0;
    float fahr = 0;

    printf("Fahrenheit to Celsius convertion table\n");
    printf("Fahrenheit Celsius\n");
    /* This is ussing while loop
    while(fahr <= upper){

        celsius = (fahr-32) * (5.0/9.0);
        //celsius = 23;
        printf("%3.0f %6.1f\n", fahr, celsius);
        fahr = fahr + step;

    }*/

    // The same exercise but printing in different order
    for(fahr=upper; fahr>=LOWER; fahr = fahr - step) {

        celsius = (fahr-32) * (5.0/9.0);
        //celsius = 23;
        printf("%3.0f %6.1f\n", fahr, celsius);

    }

}
