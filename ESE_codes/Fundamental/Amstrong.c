#include <stdio.h>

int main() {
    int rem, Originalnumber, copynumber,num, result;
    printf("Enter your number ");
    scanf("%d", &num);
    Originalnumber = num; //Save it so we can use it later for compare
    copynumber = num; // We will use this to make do further things

    while (Originalnumber!=0)
    {
        rem = Originalnumber%10; // Lets use the digit by digit
        result += rem*rem*rem;
        Originalnumber /= 10; // get the remaning digits
    }
    if(result == copynumber){
        printf("%d is a palindrome \n", num);
    }else
    {
        printf("%d is not a palindrome \n", num);    
    }
    return 0;
}