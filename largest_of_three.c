#include  <stdio.h>
int main(){
    int a,b,c;
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);
    printf("Enter third number:");
    scanf("%d",&c);
    if (a>b){
        if (a>c){
            printf("a is largest");
        }
        else{
            printf("c is largest");
        }
    }
   
    else if (b>c) {
            printf("b is largest");
        }
    
    else {
        printf("c is largest");
    }
    return 0;
}