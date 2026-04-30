#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main(){
	int i,temp0,temp1;
	float dice[11]={0};
	srand(time(NULL));
	for(i=0;i<1000;i++){
		temp0=rand()%6;
		temp1=rand()%6;
		dice[temp0+temp1]++;
	}
	for(i=0;i<11;i++){
		printf("ÂI¼Æ%d¡G%.1f%%\n",i+2,dice[i]/1000*100);
	}
} 
