#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int prize(int (*all_lotto)[6],int *all_special,int *open_special,int *open,int n,int *s){
    int i,j,k,count,special_is=0;
    for (i=0;i<n;i++){
        count=0;
        for (j=0;j<6;j++) {
            for(k=0;k<6;k++){
                if(all_lotto[i][j]==open[k]){
                    count++;
                    break;
                }
                
            }
        }
        special_is=0;
        if(all_special[i]==open_special){
            special_is++;
                }
        switch(count){
			case 6:
				s[i]=8;
				break;
			case 5:
				if(special_is){
					s[i]=7;
					break;
				}
				s[i]=6;
				break;
			case 4:
				if(special_is){
					s[i]=5;
					break;
				}
				s[i]=4;
				break;
			case 3:
				if(special_is){
					s[i]=3;
					break;
				}
				s[i]=2;
				break;
			case 2:
				if(special_is){
					s[i]=1;
					break;
				}
			default:
					s[i]=0;
					break;
		}
		
    }
}
