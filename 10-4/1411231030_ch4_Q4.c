#include<stdio.h>
#include<stdlib.h>
void main(void){
	char name[80]="";
	int pc=0,math=0,eng=0,sum=0;
	float average=0;
	printf("請輸入姓名：");
	scanf("%s",&name);
	printf("請輸入計概成績：");
	scanf("%d",&pc);
	printf("請輸入數學成績：");
	scanf("%d",&math);
	printf("請輸入英文成績：");
	scanf("%d",&eng);
	printf("統計中...............\n");
	printf("%s的成績如下：\n",name);
	printf("===============\n");
	printf("    計概： %d\n",pc);
	printf("    數學： %d\n",math);
	printf("    英文： %d\n",eng);
	printf("---------------\n");
	sum=pc+math+eng;
	average=(float)sum/3;
	printf("    總分：%d\n",sum);
	printf("    平均：%.2f",average);
	
}
