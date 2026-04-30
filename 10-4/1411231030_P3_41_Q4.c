#include<stdio.h>
#include<stdlib.h>
void main(void){
	float a=2,b=6,c=4,d=5,e=6,x=0;
	printf("a=");
	scanf("%f",&a);
	printf("b=");
	scanf("%f",&b);
	printf("c=");
	scanf("%f",&c);
	printf("d=");
	scanf("%f",&d);
	printf("e=");
	scanf("%f",&e);
	x=(b*b-4*a*c)/(d+1/(2*e));
	printf("%.2f",x);
}
