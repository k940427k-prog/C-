#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main(){
	int i,a1[]={98,99,100,101,102},b1[]={80,90,100,110,120},sum1=0,sum2=0;
	float a,b,average1=0,average2=0,num1=0,num2=0;
	for(i=0;i<5;i++){
		sum1+=a1[i];
		sum2+=b1[i];
	}
	average1=sum1/5;
	average2=sum2/5;
	for(i=0;i<5;i++){
		num1+=pow(average1-a1[i],2);
		num2+=pow(average2-b1[i],2); 
	}
	a=sqrt(num1/5);
	b=sqrt(num2/5);
	printf("a的平均：%0f 標準差：%0f",average1,a);
	printf("b的平均：%0f 標準差：%0f",average2,b);
} 
