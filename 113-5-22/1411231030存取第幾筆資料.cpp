#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student{
	char stu_id[12];
	int ScoreComputer;
	int ScoreMeth;
	int ScoreEng;
	float ScoreAvg;
}student;

void display(student tempStu){
	printf("%s\t%d\t%d\t%d\t%.4f\n",tempStu.stu_id,tempStu.ScoreComputer,tempStu.ScoreMeth,tempStu.ScoreEng,tempStu.ScoreAvg);
}

FILE *fp;
int main(){
	student temp;
	int num,file,p,n;
	float total;
//讀取資料
	if((fp=fopen("data4.txt","rb"))==NULL){
		printf("錯誤1");
		exit(0);
	}
	fseek(fp,0,SEEK_END);
    file=ftell(fp);
    p=file/sizeof(student);
    printf("檔案中共有 %d 筆紀錄\n",p);
    rewind(fp);
	while(1){
        printf("請輸入查看第幾筆資料：");
        scanf("%d", &n);
        if(n<=0||n>p)
        	break;
        fseek(fp,(n-1)*sizeof(student),SEEK_SET);
        if(fread(&temp,sizeof(student),1,fp)==1)
            display(temp);
	}
	fclose(fp);
} 
