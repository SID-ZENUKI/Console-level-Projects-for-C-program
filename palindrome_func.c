#include <stdio.h>

void palindrome(int n) {
    int a,rev=0,rem;

    a=n;

    while (n>0) {
        rem = n%10;
        rev = rev* 10+rem;
        n = n/10;
    }

    if (a== rev) {
        printf("Palindrome");
    } else {
        printf("Not a Palindrome");
    }
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    palindrome(n);

    return 0;
}