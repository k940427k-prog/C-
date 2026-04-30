#include<stdio.h>
#include<stdlib.h>
void main(){
	int i=0,sum=0,num=0;
	while(num<10000){
		i++;
		sum+=i;
		num+=sum;
	}
	printf("n=%d",i-1);
}

