#include<stdio.h>
#include<stdlib.h>
void main(){
	int i,all=0,sc[5]={60,70,80,90,88},wt[5]={2,3,3,4,1};
	float average,sum=0;
	for(i=0;i<5;i++){
		sum+=sc[i]*wt[i];
		all+=100*wt[i];
	}
	average=sum/all;
	printf("加權平均為%f",average*100);
}

