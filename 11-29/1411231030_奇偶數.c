#include<stdio.h>
#include<stdlib.h>
void main(){
	int n;
	scanf("%d",&n);
	while(n>=0){
		if(n%2==0)
			printf("°¸¼Æ\n");
		else
			printf("©_¼Æ\n");
		scanf("%d",&n);
	}
}

