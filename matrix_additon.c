/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int m,n;
    printf("Enter rows and colums: ");
    scanf("%d %d",&m,&n);
    printf("Enter Matrix one: \n");
    int a[m][n],b[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    printf("Enter Matrix two: \n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n");
    printf("2D MATRIX addition is:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d  ",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}