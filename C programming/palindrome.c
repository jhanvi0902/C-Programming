#include <stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int rev=0;
    int rem;
    int orig=n;//orig is original number whoch will be compared with reversed number to check palindrome or not
    while (n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;

    }
if (rev==orig){
    printf("Number is a palindrome");
}
else{
    printf("Number is not a palindrome");
}
    return 0;
}