#include <stdio.h>
#include <string.h>

int ispalindrome(char *ptr){
    int i = 0;
    int j = strlen(ptr)-1;
    while (i<j){
        if(ptr[i] != ptr[j])
            return 0; // Not a palindrome
        i++;
        j--;    
    }
    return 1; // is palindrome
    
}
/*
s → address ✅

s + i → address ✅

*(s + i) → value ✅

s[i] → value ✅

&s[i] → address ✅
*/
int main(){

    char arr[50];
    printf("Enter a string: ");
    scanf("%49s", arr);
    if(ispalindrome(arr)){
        printf("It is a palindrome\n");
    }else{
        printf("It is not a palindrome \n");
    }

    return 0;
}
