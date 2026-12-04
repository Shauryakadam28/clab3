#include<stdio.h>
#include<string.h>

int main(){
int d;
    char str1[10]="123";
    char str2[10]="stt1";

    int i=strcmp(str1,str1);
       int j=strcmp(str1,str2);
    printf("%d %d",i,j);
    return 0;
}