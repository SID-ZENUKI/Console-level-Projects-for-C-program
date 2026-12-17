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
	for(int i=0; i<len - 1; i++) {
		int min=i;
		for(int j=i+1; j<len; j++) {
			if(a[min]>a[j]) {
				min=j;
			}
		}
		int temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	for(int i=0; i<len; i++) {
		printf("%d ",a[i]);
	}
	return 0;
}
