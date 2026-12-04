#include<stdio.h>

int ispalindrome(int n) {
    int rev = 0, temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return (rev == n);
}

void main(){
    int n;
    scanf("%d",&n);
    if(ispalindrome(n)){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
}