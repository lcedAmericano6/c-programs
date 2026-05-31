#include<stdio.h>
int main()
{
	int x;
	scanf("%d",&x);
	int mask=1;
	int y=x;
 while(y>9){
		y/=10;
		mask*10;
	}
	printf("mask=%d,x=%d\n",mask,x);
	do{
		int d=x/mask;
		printf("%d",d);
		x=x%mask;
		mask/=10;
	}while(mask>0);
	printf("\n");
	return 0;
}
