#include<stdio.h>
#include<stdlib.h>
void main(){
	int i,j,x[2][3],y[3][2],sum1[]={0},sum2[]={0};
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			scanf("%d",&(x[i][j]));	
		}
	}	
	for(i=0;i<3;i++){
		for(j=0;j<2;j++){
			scanf("%d",&y[i][j]);	
		}	
	}
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			sum1[i]+=x[i][j]*y[j][i];
			sum2[i]+=x[i][j]*y[j][1-i];		
		}
	}
	printf("%d %d\n%d %d",sum1[0],sum2[0],sum2[1],sum1[1]);
}
