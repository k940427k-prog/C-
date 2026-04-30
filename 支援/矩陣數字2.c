#include<stdio.h>
#include<stdlib.h>
void main(){
	int x[3][2]={0},i,j,count=0;
	for(i=0;i<3;i++){
		for(j=0;j<2;j++){
			scanf("%d",&x[i][j]);
		}
	}
	for(i=0;i<3;i++){
		for(j=0;j<2;j++){
			printf("%d ",x[i][j]);
			count++;
			if(count%2==0)
				printf("\n");
		}
	}
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("%d ",x[j][i]);
			count++;
			if(count%3==0)
				printf("\n");
		}
	}
}
