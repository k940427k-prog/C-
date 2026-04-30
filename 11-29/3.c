#include<stdio.h>
#include<stdlib.h>
void main(){
	int x=100,y=24,temp;
	while(x!=0){
		x=x%y;
		if (x!=0){
			temp=x;x=y;y=x;
		}
	}
	printf("%d",y);
} 
