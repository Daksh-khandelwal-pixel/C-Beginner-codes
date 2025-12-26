#include <stdio.h>

int main() {
    int num, count=0;
    printf("Enter the number ");
    scanf("%d", &num);
    if(num == 0){
        count = 1;
    }else{
        while (num>0)
        {
            num/=10;
            count++;
        }  
    }
    printf("%d digits \n", count);
    
    return 0;
}