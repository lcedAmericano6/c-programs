#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
int i=1;
int f=1;
while(i<=n){
f*=i;
i++;}
printf("%d!=%d\n",n,f);
}
