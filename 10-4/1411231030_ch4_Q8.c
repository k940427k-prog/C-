#include<stdio.h>
#include<stdlib.h>
void main(void){
	int ping;
	float m2,yd2;
	printf("請輸入坪數：");
	scanf("%d",&ping);
	m2=ping*3.306;
	yd2=ping*3.95;
	printf("%d坪 =%.2f 平方公尺\n",ping,m2);
	printf("%d坪 =%.2f 平方碼",ping,yd2);
} 
