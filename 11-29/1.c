#include<stdio.h>
#include<stdlib.h>
void main(){
	int i=1,sum=0,n;
	scanf("%d",&n);
	while(sum<30000&&i<=n){
		sum+=i;
		i++;
	}
	printf("1~%d的總和是%d",i-1,sum);
} 
