#include<stdio.h>
int main(){
int i;
int x=2;
int isprime=0;
int cont=0;
while(cont<50){
	isprime=1;
for(i=2;i<x;i++){
if(x%i==0){
	isprime=0;
	break;}
}	
if(isprime==1){
printf("%d ",x);}
cont++;
x++;
}
}
