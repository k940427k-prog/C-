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
void main(){
	student IM[50];
	student temp;
	int i,num,count=0;
	float total;
//讀取資料
	if((fp=fopen("data4.txt","rb"))==NULL){
		printf("錯誤1");
		exit(0);
	}
	while (fread(&IM[count], sizeof(student), 1, fp) == 1) {
        count++;
        if (count >= 50) {
            printf("超過最大學生數量限制\n");
            break;
        }
    }
	fclose(fp);
	printf("檔案內容如下：\n"); 
	for(i=0;i<count;i++){
		display(IM[i]);
	}
//輸入資料 
	
	printf("請輸入 學號 電腦 數學 英文：");
	scanf("%s %d %d %d",temp.stu_id,&temp.ScoreComputer,&temp.ScoreMeth,&temp.ScoreEng);
	total=temp.ScoreComputer+temp.ScoreMeth+temp.ScoreEng;
	temp.ScoreAvg=total/3;
		
	if((fp=fopen("data4.txt","ab"))==NULL){
		printf("錯誤");
		exit(0);
	}
	num=fwrite(&temp,sizeof(student),1,fp);
	printf("二進位檔寫入完成\n");
	fclose(fp);
} 
