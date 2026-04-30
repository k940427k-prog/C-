#include<stdio.h>
#include<stdlib.h>
#include<math.h> 
int isPrime(int x){
	int n,i,count=0;
	if(x<2)
		count++;
	for(i=2;i<=pow(x,0.5);i++){
		if(x%i==0){
			count++;
			break;
		}
	}
	if(count==0)
		return 1;
	return 0;
}
void main(){
	int i,count=0;
	for(i=2;i<=100;i++){
		if(isPrime(i)){
			printf("%-3d",i);
			count++;
			if(count%5==0)
			printf("\n");
		}
	}
	
}  
