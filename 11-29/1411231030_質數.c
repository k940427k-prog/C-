#include<stdio.h>
#include<stdlib.h>
void main(){
	int n,i,count=0;
	scanf("%d",&n);
	for(i=2;i<n;i++){
		if(n%i==0){
			count++;
			break;
		}
	}
	if(count==0)
		printf("質數");
	else
		printf("不是質數");
} 
