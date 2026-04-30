#include<stdio.h>
#include<stdlib.h>
int funt(x){
	if ((x%4==0&&x%100!=0)||x%400==0)
		return 1;
	else
		return 0; 
}

void main(){
	int i;
	for (i=2000;i<=2030;i++){
		if (funt(i))
			printf("%d ",i);
		
	}
}

