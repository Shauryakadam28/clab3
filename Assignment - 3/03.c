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
    
    for(int k=0;k<10;k++){
        int temp=a[k];
        a[k]=b[k];
        b[k]=temp;

    }
    for(int l=0;l<10;l++){
        printf("%d ",a[l]);
    }
    printf("\n");
    for(int m=0;m<10;m++){
        printf("%d ",b[m]);
    }

}