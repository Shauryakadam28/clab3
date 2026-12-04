#include<stdio.h>
void main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<n/2;j++){
        int temp=a[j];
        a[j]=a[n-j-1];
        a[n-j-1]=temp;
    }

    for(int k=0;k<n;k++){
        printf("%d ",a[k]);
    }

}




