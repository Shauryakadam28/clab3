#include<stdio.h>
void main(){
    int a[10];
    int b[10];

    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<10;j++){
        scanf("%d",&b[j]);
    }
    int c[10];
    for(int k=0;k<10;k++){
        c[k]=a[k]+b[k];
    }

    for(int l=0;l<10;l++){
        printf("%d ",c[l]);
    }

}