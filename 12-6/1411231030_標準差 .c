#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main(){
	int i,sc1[5]={98,99,100,101,102},sc2[5]={80,90,100,110,120};
	float a1,a2,num1=0,num2=0,average1,average2,sum1=0,sum2=0;
	for(i=0;i<5;i++){
		sum1+=sc1[i];
		sum2+=sc2[i];
	}
	average1=sum1/5;
	average2=sum2/5;
	for(i=0;i<5;i++){
		num1+=pow(sc1[i]-average1,2);
		num2+=pow(sc2[i]-average2,2);
	}
	a1=sqrt(num1/5);
	a2=sqrt(num2/5);
	printf("第一組平均%f\n",average1);
	printf("第一組母體標準差%f\n",a1);
	printf("第二組平均%f\n",average2);
	printf("第二組母體標準差%f\n",a2);

}

