/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int m,n,sum=0;
    printf("Enter rows and colums: ");
    scanf("%d %d",&m,&n);
    printf("Enter Matrix values: \n");
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    
    printf("\n");
    
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(i==j||i+j==n-1){
                sum+=a[i][j];
            }
        }
    }
    printf("Matrix Diagonal addition is: %d",sum);
    return 0;
}