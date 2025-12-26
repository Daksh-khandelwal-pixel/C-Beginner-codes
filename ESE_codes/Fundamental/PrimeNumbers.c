#include <stdio.h>
#include <math.h>

int PrimeNumber(int num){
    for (int i = 2; i <=sqrt(num); i++){
        if(num % i == 0){ // This is checking factors 
            return 0; // Then it is not a prime number
        }
    } 
    return 1;// If the loop complete without factor then it is a prime  
}

int isprime(int num2){
    for (int i = 2; i < sqrt(num2); i++)
    {
        if(num2%i == 0){
            return 0; // Not a prime
            break;
        }
    }
    return 1; // if no factors are found
}

int main() {
    int num;
    int num2;
    printf("Enter num and num2");
    scanf("%d %d", &num, &num2);

    if(PrimeNumber(num)){
        printf("%d is a prime number \n", num);
    }else{
        printf("%d is not a prime number \n", num);
    }
    
    isprime(num2);
    for (int i = 2; i < num2; i++)
    { // Check if the current number is a prime or not
        if(isprime(i)){
            printf("%d ", i);    
        }
    }
    
    return 0;
}