#include<stdio.h>
#include<Stdlib.h>
void main(){
	int A[15]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
	int B[15]={2,4,6,8,10,12,14,16,18,20,22,24,26,28,30};
	int C[15]={0},i,j;
	for(i=0;i<15;i++){
		*(C+i)=*(A+i)+*(B+i);
	}
	for(i=0;i<3;i++){
		for(j=0;j<5;j++){
			printf("C[%d,%d]=%2d\n",i+1,j+1,C[i*5+j]);
		}
	}
} 
