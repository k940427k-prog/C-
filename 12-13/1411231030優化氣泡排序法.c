#include<stdio.h>
#include<stdlib.h>
void main(){
	int k,t,i,temp,compare=0,count_switch=0,a1[]={2,5,6,1,3,9,4,8,7},a2[]={2,5,6,1,3,9,4,8,7},b1[]={1,2,3,4,5,6,7,8,9},b2[]={1,2,3,4,5,6,7,8,9};
	//a遞增 
	k=9-1;
	while(k!=0){
	t=0;
	for(i=0;i<=k-1;i++){
		if (a1[i]>a1[i+1]){
			temp=a1[i];
			a1[i]=a1[i+1];
			a1[i+1]=temp;
			t=i;	
			count_switch++;
		}
		compare++;
	}
	k=t;
	}
	printf("a遞增：");
	for(i=0;i<9;i++)
		printf("%d ",a1[i]);		
	printf("\n比較次數：%d\n交換次數：%d\n",compare,count_switch);
	//a遞減 
	k=9-1;
	compare=0;
	count_switch=0;
	while(k!=0){
	t=0;
	for(i=0;i<=k-1;i++){
		if (a2[i]<a2[i+1]){
			temp=a2[i];
			a2[i]=a2[i+1];
			a2[i+1]=temp;
			t=i;	
			count_switch++;
		}
		compare++;
	}
	k=t;
	}
	printf("a遞減：");
	for(i=0;i<9;i++)
		printf("%d ",a2[i]);		
	printf("\n比較次數：%d\n交換次數：%d\n",compare,count_switch);
	//b遞增 
	k=9-1;
	compare=0;
	count_switch=0;
	while(k!=0){
	t=0;
	for(i=0;i<=k-1;i++){
		if (b1[i]>b1[i+1]){
			temp=b1[i];
			b1[i]=b1[i+1];
			b1[i+1]=temp;
			t=i;	
			count_switch++;
		}
		compare++;
	}
	k=t;
	}
	printf("a遞減：");
	for(i=0;i<9;i++)
		printf("%d ",b1[i]);		
	printf("\n比較次數：%d\n交換次數：%d\n",compare,count_switch);
	//b遞減 
	k=9-1;
	compare=0;
	count_switch=0;
	while(k!=0){
	t=0;
	for(i=0;i<=k-1;i++){
		if (b2[i]<b2[i+1]){
			temp=b2[i];
			b2[i]=b2[i+1];
			b2[i+1]=temp;
			t=i;	
			count_switch++;
		}
		compare++;
	}
	k=t;
	}
	printf("b遞減：");
	for(i=0;i<9;i++)
		printf("%d ",b2[i]);		
	printf("\n比較次數：%d\n交換次數：%d\n",compare,count_switch);
}

