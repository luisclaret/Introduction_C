#include<stdio.h>
#include<wchar.h>
#include<locale.h>

int main () {

    setlocale(LC_ALL, "");

    for(wint_t c = 1; c <= 255; c++) {

        printf("ASCII letter #%d is: ", c);
        putwchar(c);
        //putchar(c);
        printf("\n");

    }



}
