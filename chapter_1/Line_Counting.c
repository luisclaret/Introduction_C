#include<stdio.h>

/* Count lines in input*/

int main () {

    int c = 0;
    int n1 = 0;
    int n2 = 0;
    int n3 = 0;

    while ((c = getchar()) != EOF) {

        if (c == '\n') { //This will count how many lines you have on the test
            ++n1;
        }
        if (c == '\t') { //This will count how many tabs you have on the test
            ++n2;
        }
        if (c == ' ') { //This will count how many blanks you have on the test
            ++n3;
        }
    }

    printf("\nThe number of lines on the input test is: %d", n1);
    printf("\nThe number of tabs on the input test is: %d", n2);
    printf("\nThe number of blanks on the input test is: %d", n3);
}
