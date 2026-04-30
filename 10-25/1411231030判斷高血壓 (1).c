#include<stdio.h>
#include<stdlib.h>
void main(){
	int SBP,DBP;
	printf("請輸入收縮壓和舒張壓：");
	scanf("%d %d",&SBP,&DBP);
	if (SBP<120&&DBP<80) 
		printf("正常血壓");
	else if ((SBP<140||DBP<90)&&SBP<140&&DBP<90)
		printf("高血壓前期");
	else if ((SBP<160||DBP<100)&&SBP<160&&DBP<100)
		printf("第一期高血壓");
	else if ((SBP<180||DBP<110)&&SBP<180&&DBP<110)
		printf("第二期高血壓");
	else
		printf("第三期高血壓");
}
