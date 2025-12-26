#include <stdio.h>

int main() {
    int num, rem, reverse=0,sum;
    printf("Enter the number ");
    scanf("%d", &num);

    while(num!=0){
        rem = num%10;
        reverse = reverse*10 +rem;
        num/=10;
        sum +=rem;
    }
    printf("Reversaed number = %d, Sum = %d\n",reverse, sum);
    
    return 0;
}