#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main(){
	float cm,kg,bmi;
	printf("   kg=");
	for(kg=70;kg<=74;kg++){
		printf("%6.0f",kg);
	}
	
	for(cm=170;cm<=175;cm++){
		printf("\ncm=%.0f",cm);
		for(kg=70;kg<=74;kg++){
			bmi=kg/pow(cm/100,2);
			printf("%6.1f",bmi);
		}
	}
}
