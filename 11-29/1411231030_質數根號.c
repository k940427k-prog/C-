#include<stdio.h>
#include<stdlib.h>
#include<math.h> 
void main(){
	int n,i,count=0;
	scanf("%d",&n);
	for(i=2;i<pow(n,0.5);i++){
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
