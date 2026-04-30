#include<stdio.h>
#include<stdlib.h>
 void main(){
 	int kg,s;
 	printf("請輸入性別[男子：1 女子：0]：");
 	scanf("%d",&s);
 	printf("請輸入體重：");
 	scanf("%d",&kg);
 	if (s){
		if (kg<=60)
			printf("特輕量級");
		else if (kg<=66)
			printf("次輕量級");
		else if (kg<=73)
			printf("輕量級");
		else if (kg<=81)
			printf("次中量級");
		else if (kg<=90)
			printf("中量級");
		else if (kg<=100)
			printf("次重量級");
		else
			printf("重量級");
	}
	else{
		if (kg<=48)
			printf("特輕量級");
		else if (kg<=52)
			printf("次輕量級");
		else if (kg<=57)
			printf("輕量級");
		else if (kg<=63)
			printf("次中量級");
		else if (kg<=70)
			printf("中量級");
		else if (kg<=78)
			printf("次重量級");
		else
			printf("重量級");
	}
 }
