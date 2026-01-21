#include<stdio.h>

/* This program copy input to output. 1st version*/

int main () {

    int c = 1;
    int l = 1;
    l = getchar();

    while((c = l) != EOF) {
        

        putchar(c);
        l = getchar();
        /*
        printf("The value of c is: %d\n", c);
        printf("The value of l is: %d\n", l);
        putchar(l);
        printf("\n");
        //putchar(c);
        l = getchar();
        */
    }

    /*
    printf("The value of c is: %d\n", c);
    printf("The value of l is: %d\n", l);
    */
}
