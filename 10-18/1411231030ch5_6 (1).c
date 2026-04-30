#include<stdio.h>
#include<stdlib.h>
void main(){
	int day,m,a,sum;
	float km;
	printf("搭乘時間 日間(1),夜間(2) 請選擇：");
	scanf("%d",&day);
	printf("請輸入里程(公里)[小數點可精確至公尺]：");
	scanf("%f",&km);
	m=km*1000;
	if (day==1){
		if (m<=1500)
			sum=70;
		else{
			if ((m-1500)%300!=0)
				a++;
			sum=70+5*((m-1500)/300+a);
		}
	}
	else if(day==2){
		if (m<=1250)
			sum=70;
		else{
			if ((m-1250)%250!=0)
				a++;
			sum=70+5*((m-1250)/250+a);
		}
	}
	printf("車資：%d",sum);
}
