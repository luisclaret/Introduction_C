#include<stdio.h>

int main () {
    int c = 0;
    int i = 0;
    for (c = getchar(); c != EOF; c = getchar()) { 
        if (c == ' ') {
            ++i;
        }
        else {
            if (i > 0) {
                putchar(' ');
            }
            if (c == '\t') {
                putchar('\\');
                putchar('t');
            } else if (c == '\b' || c == 127) {
                putchar('\\');
                putchar('b');
            } else if (c == '\\') {
                putchar('\\');
                putchar('\\');
            } else {
                putchar(c);
            }
            i = 0;
        }
    }
}
