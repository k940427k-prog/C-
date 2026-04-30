#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main(){
	char str[]="國立台中科技大學資訊與流通學院資訊管理系";
	char s[]="大學",c[]="學院",d[]="系";
	char s1[20],s2[20],s3[20];
	int i=0,num_s=0,num_c=0,num_d=0;
	while(str[i]!='\0'){
		if(!strncmp(&str[i],s,4)){
			num_s=i;//12
		}
		if(!strncmp(&str[i],c,4)){
			num_c=i;//26
		}
		if(!strncmp(&str[i],d,2)){
			num_d=i;//38
		}
		i+=2;
	}
	printf("%s\n",str);
	printf("%s s=%d ",s,num_s);
	printf("%s c=%d ",c,num_c);
	printf("%s d=%d\n",d,num_d);
	strncpy(s1,str,num_s+4);
	strncpy(s2,str+num_s+4,num_c-num_s);
	strncpy(s3,str+num_c+4,num_d-num_c);
    printf("%s\n", s1);
	printf("%s\n", s2);
	printf("%s\n", s3);
	strcat(s1,s3);
	printf("%s",s1);
}


