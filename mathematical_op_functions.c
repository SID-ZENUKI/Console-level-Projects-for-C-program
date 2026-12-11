/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
void add();
void add(){
    int x,y;
    printf("Enter two numbers for addition: ");
    scanf("%d %d",&x,&y);
    printf("%d\n",x+y);
} 
void sub();
void sub(){
    int a,b;
    printf("Enter two numbers for subraction: ");
    scanf("%d %d",&a,&b);
    printf("%d\n",a-b);
} 
void mul();
void mul(){
    int c,d;
    printf("Enter two numbers for multiplication: ");
    scanf("%d %d",&c,&d);
    printf("%d\n",c*d);
} 
void divi();
void divi(){
    int e,f;
    printf("Enter two numbers for division: ");
    scanf("%d %d",&e,&f);
    printf("%d",e/f);
} 
int main()
{
    add();
    sub();
    mul();
    divi();

    return 0;
}