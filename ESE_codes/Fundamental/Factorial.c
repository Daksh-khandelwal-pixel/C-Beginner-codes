#include <stdio.h>

int Factorial(int num){
    if(num == 0 || num == 1){ // Base case
        return num;
    }else{
        return num*Factorial(num-1);
    }
}

int factorial(int num){
    int facto = 1;
    for (int i = 2; i <= num; i++)
       facto *=i;
    return facto;   
}

double Calculate_series(int num){
    double sum = 0.0;
    long long fact = 1;

    for (int i = 1; i <= num; i++)
    {
        fact *=i;
        sum +=(double)i/fact;
    }
    return sum;
}

int main() {
    int num;
    double total_sum;
    printf("Enter num ");
    scanf("%d", &num);

    Factorial(num);
    printf("Factorial--> Recursion %d \n", Factorial(num));

    factorial(num);
    printf("Factorial--> Loop %d \n", factorial(num));

    Calculate_series(num);
    printf("Factorial Series-->  %lf \n", Calculate_series(num));
    return 0;
}