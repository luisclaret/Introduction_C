#include<stdio.h>
// Definitions
#define IN 1    /* Inside a world*/
#define OUT 0   /* Outside a world*/

/* count lines, worlds and characters in input */
int main() {
    int c, n1, nw, nc, state;

    state = OUT;
    n1 = nw = nc = 0;
    while ((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n') {
            ++n1;
        }
        if (c == ' ' || c == '\n' || c == '\t') {
            state = OUT;
        } else if (state == OUT) {
            state = IN;
            ++nw;
        }
        if (state == IN) {
            putchar(c);
        } else {
            putchar('\n');
        }
    }
    printf("\n");
    printf("%d %d %d\n", n1, nw, nc);
}
