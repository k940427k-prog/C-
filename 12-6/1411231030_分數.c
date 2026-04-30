#include<stdio.h>
#include<stdlib.h>
void main(){
	int i,num[10]={0},max=0,min=9999,fail=0,pass=0;
	float average,sum=0;
	for(i=0;i<10;i++){
		scanf("%d",&num[i]);
		sum+=num[i];
		if(num[i]>=60)
			pass++;
		else
			fail++;
	}
	for(i=0;i<10;i++){
		if (max<num[i])
			max=num[i];
		if (min>num[i])
			min=num[i];
	}
	
	average=sum/10;
	printf("羆だ%.0f",sum);
	printf("キАだ计%.1f",average);
	printf("程蔼だ%d",max);
	printf("程だ%d",min);
	printf("の计%d",pass);
	printf("ぃの计%d",fail);
	
}
