#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main(){
	int i=2,a,count=0,n=1,num;
	scanf("%d",&num);
	while(count<num){
		a=0;
		n++;
		for(i=2;i<=sqrt(n);i++){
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
