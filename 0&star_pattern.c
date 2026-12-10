/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int r,c;
    printf("Enter the no.of rows: ");
    scanf("%d %d",&r,&c);
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            if(i+j>=r+1){
                printf("* ");
            }
            else{
                printf("0 ");
            }
            
        }
        printf("\n");
        
    }
    return 0;
}  