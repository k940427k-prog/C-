#include<stdio.h>
#include<stdlib.h>
void main(){
	int arr[5],i,day=0;
	float sum=0,average;
	while (i<5&&scanf("%d", &arr[i]) == 1) {
        sum+=arr[i];
		i++;
    }
	average=sum/5;
	for (i=0;i<5;i++){
		if (arr[i]>average)
			day++;
	} 
	printf("平均氣溫%.0f\n",floor(average));
	printf("大於平均氣溫的天數%d",day);
} 
