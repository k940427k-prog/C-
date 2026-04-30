#include<stdio.h>
#include<stdlib.h>
void main(){
	float x;
	scanf("%g",&x);
	if (x>=0)
		printf("%g",x);
	else
	{ 
		x=-x;
		printf("%g",x);
	} 
}
