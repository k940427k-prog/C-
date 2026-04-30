#include<stdio.h>
#include<stdlib.h>
	float cal(float p,float r,int n){
		int i;
		float S,temp=1;
		for(i=1;i<=n;i++){
			temp*=(1+r);
		}
		S=p*temp;
		return S;
	}

void main(){
	int n;
	float p,r,S;
	printf("輸入本金=");
	scanf("%f",&p);
	printf("輸入月利率=");
	scanf("%f",&r);
	printf("輸入存款期數=");
	scanf("%d",&n);
	S=cal(p,r,n);
	printf("%f",S);
} 
