#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main(){
	char school[]="國立台中科技大學資訊與流通學院資訊管理系";
	char scl[20]="",clg[20]="",dep[20]="";
	char s[]="大學",c[]="學院",d[]="系"; 
	int i,num_s,num_c,num_d;
	for(i=0;i<=strlen(school);i++){
		if(strncmp(&school[i],s,4)==0)
			num_s=i;
		if(strncmp(&school[i],c,4)==0)
			num_c=i;
		if(strncmp(&school[i],d,2)==0)
			num_d=i;	
	}
	strncpy(scl,school,num_s+4);
	strncpy(clg,school+num_s+4,num_c-num_s);
	strncpy(dep,school+num_c+4,num_d-num_c);
	printf("%s\n%s\n%s",scl,clg,dep);
	strcat(scl,dep);
	printf("\n%s",scl);
}
