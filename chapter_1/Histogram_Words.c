#include<stdio.h>
/* Definitions */
#define IN 1    /* Inside a word*/
#define OUT 0   /* Outside a word*/

/* This program will print a histogram of the length of words in its input*/

int main () {
    int i, j, c, cw, cl, cs, position, clw;
    int length[10];
    cw = cl = cs = clw = 0;
    position = OUT;
    for (i = 0; i < 10; ++i) {
        length[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        ++cl;
        if (c == ' ' || c == '\t' || c == '\n') {
            position = OUT;
            cs = cl;
        } 
        if (cw == 0 && cl > 0) {
            position = IN;
            cw = 1;
        }
        if ((cl - cs) == 1 && cs != 0) {
            position = IN;
            ++cw;
        }
        if (position == IN) {
            ++clw;
        } else {
            ++length[clw];
            clw = 0;
        }
        //putchar(c);
    }
    if (clw > 0) {
        ++length[clw];
    }
    printf("\nThe number of letters in the input is: %d", cl);
    printf("\nThe number of words in the input is: %d", cw);
    //printf("\nNumber of times per word length: ");
    for (i = 0; i < 10; ++i) {
        printf("\n%d letters word: ", i);
        for (j = 0; j < length[i]; ++j) {
            printf("X");
        }
        //printf(" %d", length[i]);
    }
    printf("\n");
}
