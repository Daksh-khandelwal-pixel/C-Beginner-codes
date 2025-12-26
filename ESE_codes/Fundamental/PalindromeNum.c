#include <stdio.h>

int main() {
    int num, reverse =0, original_num,rem, copynumber;
    printf("Enter the number ");
    scanf("%d", &num);
    original_num = num;
    copynumber = num;

    while(original_num !=0){
        rem = original_num%10;
        reverse = reverse*10 +rem;
        original_num/=10; //Get the next digits
    }
    if(reverse == copynumber){
        printf("%d is a palindrome \n", copynumber);
    }else{
        printf("%d is not a palindrome \n", copynumber);
        
    }
    return 0;
}