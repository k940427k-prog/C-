#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main(){
	int i,temp;
	float dice[6]={0};
	srand(time(NULL));
	for(i=0;i<1000;i++){
		temp=rand()%6;
		dice[temp]++;
	}
	for(i=0;i<6;i++){
		printf("ÂI¼Æ%d¡G%.1f%%\n",i+1,dice[i]/1000*100);
	}
} 
