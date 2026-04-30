#include<stdio.h>
#include<stdlib.h>
void main(){
	int n=1,i,a,count=0;
	while(count<100){
		n++;
		a=0;
		for(i=2;i<n;i++){
			if(n%i==0){
				a++;
				break;
			} 
		}
		if(a==0)
			count++;
	} 
	printf("%d",n);
}

