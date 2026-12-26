#include <stdio.h>
int main(){
    int num1;
    printf("Enter number:");
    scanf("%d",&num1);
    if (num1>0){
        printf("Number is positive");
    }
    else if(num1<0){
        printf("Number is negative");
    }
    else{
        printf("Number is zero");
    }
    return 0;
}