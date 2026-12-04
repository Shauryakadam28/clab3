#include<stdio.h>
void main(){
    int n,max=0,secondmax=0;
    scanf("%d",&n);
    int a[n];

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(int j=0;j<n;j++){
        if(a[j]>max){
            max=a[j];
        }
        else if(a[j]>secondmax && a[j]!=max){
            secondmax=a[j];
        }
        
    }

    printf("the maximum is %d \n",max);
    printf("the second maximum is %d \n",secondmax);

}

