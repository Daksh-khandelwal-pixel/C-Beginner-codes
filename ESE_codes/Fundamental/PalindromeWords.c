#include <stdio.h>
#include <string.h>

int main() {
    char str[10];
    int len, flag = 0; // flag to indicate if it is not a palindrome

    printf("Enter the string ");
    scanf("%s", str);

    len = strlen(str); // We got the string length

    for(int i = 0; i <len/2;i++){
        if(str[i] != str[len-i-1]){
            flag = 1; // Miss match found
            break;
        }
    }

    if(flag == 1){
        printf("%s is not a palindrome \n");
    }else
    {
        printf("%s is a palindrome \n");    
    }
    return 0;
}
