#include <stdio.h>
int main()
{
	int a[]= {2,5,13,1,7,4,6};
	int n=sizeof(a)/sizeof(a[0]);
	for(int i=1; i<n; i++) {
		int b=a[i];
		int j=i-1;
		while(j>=0&&a[j]>b) {
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=b;
	}
	for(int i=0; i<n; i++) {
		printf("%d ",a[i]);
	}
	return 0;
}