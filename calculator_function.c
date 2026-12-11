/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void add(int x, int y) {
    printf("%d\n", x+y);
}

void sub(int x, int y) {
    printf("%d\n", x-y);
}

void mul(int x, int y) {
    printf("%d\n", x*y);
}

void divi(int x, int y) {
    if (y != 0) {
        printf("%d\n", x/y);
    } else {
        printf("Cannot be divided by zero\n");
    }
}

int main(void) {
    int x, y;
    char z = '\0';

    while (1) {
        printf("Enter two numbers: ");
        if (scanf("%d %d", &x, &y) != 2) {
            break;
        }

        printf("Enter desired operation: ");
        if (scanf(" %c", &z) != 1) {
            break;
        }

        if (z == 'e' || z == 'E') {
            printf("Exiting....\n");
            break;
        }

        switch (z) {
            case '+':
                add(x, y);
                break;
            case '-':
                sub(x, y);
                break;
            case '*':
                mul(x, y);
                break;
            case '/':
                divi(x, y);
                break;
            default:
                printf("Invalid operation\n");
                break;
        }
    }

    return 0;
}