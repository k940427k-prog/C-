#include<stdio.h>
#include<stdlib.h>
void main(){
	int month,d;
	float dollar;
	printf("請輸入用電月份\n");
	scanf("%d",&month);
	printf("請輸入度數\n");
	scanf("%d",&d);
	if (month>5&&month<10){
		if (d<=120)
			dollar=d*1.63;
		else if (d<=330)
			dollar=(d-120)*2.38+120*1.63;
		else if (d<=500)
			dollar=(d-330)*3.52+210*2.38+120*1.63;
		else if (d<=700)
			dollar=(d-500)*4.8+170*3.52+210*2.38+120*1.63;
		else if (d<=1000)
			dollar=(d-700)*5.83+200*4.8+170*3.52+210*2.38+120*1.63;
		else
			dollar=(d-1000)*7.69+300*5.83+200*4.8+170*3.52+210*2.38+120*1.63;
	}
	else{
		if (d<=120)
			dollar=d*1.63;
		else if (d<=330)
			dollar=(d-120)*2.1+120*1.63;
		else if (d<=500)
			dollar=(d-330)*2.89+210*2.1+120*1.63;
		else if (d<=700)
			dollar=(d-500)*3.94+170*2.89+210*2.1+120*1.63;
		else if (d<=1000)
			dollar=(d-700)*4.74+200*3.94+170*2.89+210*2.1+120*1.63;
		else
			dollar=(d-1000)*6.03+300*4.74+200*3.94+170*2.89+210*2.1+120*1.63;
	}
	printf("%.0f元",dollar);
	
}

