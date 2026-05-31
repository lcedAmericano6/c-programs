#include<stdio.h>
int main()
{
	int i;
	int n=10;
	double sum=0.0;
	double sign=1.0;
	for(i=1;i<=n;i++){
	sum+=sign/i;
	sign=-sign;
	}
	printf("f(%d)=%f",n,sum);
	return 0;
	
}
