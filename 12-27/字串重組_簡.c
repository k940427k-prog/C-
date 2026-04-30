#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(void) {
    char str1[100];
    char str2[100] = "";
    char str3[100]; 
    char a[]="系";
    int i, k = 0, k1 = 0, k2 = 0;
    // 找大學
    scanf("%s",&str1);
    for (i = 0; i < strlen(str1); i++) {
        if (strncmp(&str1[i], "大學", 4) == 0) {
            break;//k=12 國立台中科技 
        }
        k++;
    }
    k+=4;//+4為大學 
    strncat(str2, str1, k);
    printf("%s\n", str2);
    // 找學院 
    k1 = 0;
    for (i = k; i < strlen(str1); i++) { 
        if (strncmp(&str1[i], "學院", 4) == 0) {
            break;//k1=10 資訊與流通 
        }
        k1++;
    }
    k1+=4;//+4為學院 
    // 找系 
    k2 = 0;
    for (i = k + k1; i < strlen(str1); i++) {
        if (strncmp(&str1[i], a, 2) == 0) {
            break;//k2=8 資訊管理 
        }
        k2++; 
    }
    k2+=2;
    strncpy(str3, str1+k+k1, k2);
    printf("%s\n", str3);
    
    strncat(str2,str1+k+k1,strlen(str1) - (k + k1));//k=國立台中科技大學  k1=資訊與流通學院 
    printf("%s\n", str2);
}
