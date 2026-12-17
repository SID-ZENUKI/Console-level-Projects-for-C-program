/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a[]={2,4,6,7,8,9,12,34,43};
    int t=4;
    int s=0;
    int e=sizeof(a)/sizeof(a[0])-1;
    while(s<=e){
        int mid=(s+e)/2;
        if(a[mid]==t){
            printf("found");
            return 0;
        }
        else if(t>a[mid]){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    printf("NOT FOUND");
    return 0;
}
