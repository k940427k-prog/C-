#include<stdio.h>
#include<stdlib.h>
int N(int k){
	if(k==0||k==1)
		return 1;
	else
		return k*N(k-1);
}

void main(){
	int m,n,ans;
	printf("求排列組合C(m,n)\nm=");
	scanf("%d",&m);
	printf("n=");
	scanf("%d",&n);
	ans=N(m)/(N(n)*N(m-n));
	printf("C(%d,%d) = %d",m,n,ans);
	
	
} 
