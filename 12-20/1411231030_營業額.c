#include<stdio.h>
#include<stdlib.h>
void main(){
	float money[5][4]={{2000,1800,3600,0},{2800,3200,2800,0},{3500,3000,2600,0},{2500,2200,3300,0},{0,0,0,0}};
	int i,j;
	char season[5][60]={{"第一季"},{"第二季"},{"第三季"},{"第四季"},{"全年合計"}};
	printf("\t 北區\t 中區\t 南區\t全區合計\n");
	for(i=0;i<4;i++){	
		for(j=0;j<3;j++)
			money[i][3]+=money[i][j];
	}
	for(i=0;i<4;i++){	
		for(j=0;j<4;j++)
			money[4][i]+=money[j][i];
	}
	
	
	for(i=0;i<5;i++){
		printf("%-8s",&season[i]);	
		for(j=0;j<4;j++)
			printf("%5.0f\t",money[i][j]);
		printf("\n");
	}
}
