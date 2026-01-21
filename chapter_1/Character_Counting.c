#include<stdio.h>

int main () {

    /* Count character in inputs - 1st version*/
    /*
    long nc = 0;
    while(getchar() != EOF) {

        ++nc;

    }

    printf("\nNumero de caracteres escritos: %ld\n", nc);
    */
    /* Count character in inputs - 2nd version*/
    double nc = 0;

    for(nc = 0; getchar() != EOF; ++nc) {

        ;

    }
    printf("\n");
    printf("%.0f\n", nc);
}
