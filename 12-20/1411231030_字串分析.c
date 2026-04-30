#include<stdio.h>
#include<stdlib.h>
void main(){
	int i=0,count[256]={0};
	char word[60];
	scanf("%s",&word);
	while(word[i]!='\0'){
		count[word[i]]++;
		i++;
	}
	i=0;
	while(i<256){	
		if(count[i]>0)
			printf("%c:%d\n",i,count[i]);
		i++;
	}
}
