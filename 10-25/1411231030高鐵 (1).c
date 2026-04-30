#include<stdio.h>
#include<stdlib.h>
void main(){
	int kid=0,free=0,adult=0,cm,age,paper;
	printf("請輸入身高和年齡：");
	scanf("%d %d",&cm,&age);
	if (cm<115)
		free++;
	else if(cm<150){
		if (age<6){
			printf("請出示證件[有：1無：0]\n");
			scanf("%d",&paper);
			if (paper)
				free++;
		}
		else
			kid++;
	}
	else if (cm>=150&&age<12){	
		printf("請出示證件[有：1無：0]\n");
		scanf("%d",&paper);
		if (paper)
			kid++;
		else
			adult++;
	}
	else
		adult++;
	printf("免費票%d 孩童票%d 成人票%d",free,kid,adult);
}
