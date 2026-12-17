/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int a[]= {56,2,35,7,135,23,14};
	int len=sizeof(a)/sizeof(a[0]);
	for(int i=0; i<len; i++) {
		for(int j=0; j<len-1; j++) {
			if(a[j]>a[j+1]) {
				int temp=a[j];
		        a[j]=a[j+1];
		        a[j+1]=temp;
			}
		}
		
	}
	for(int i=0; i<len; i++) {
		printf("%d ",a[i]);
	}
	return 0;
}

