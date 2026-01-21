#include<stdio.h>

/* This program will do the following:
 * 1. It will compute the current that is going to flow on the line at a given power factor and a given power
 * 2. It will compare with the nominal current capacity of an overhead line.
 */
float current_Calculation (float kVA, float pf, float V);

int main () {
    float kVA, pf, I, V;
    kVA = 44000 * 3;            // Power in kVA
    printf("Please enter power factor to consider: ");
    scanf("%f", &pf);                     // Power factor
    V = 115;                 // Voltage in kV
    printf("The total current that is going to flow to the overhead line is: %f\n", current_Calculation (kVA, pf, V));
}
/* Compute current flowing through the line at a given power and power factor */
float current_Calculation (float kVA, float pf, float V) {
    float I;
    I = kVA / (V * 1.732 * pf);    // Current in Amps
    return I;
}
