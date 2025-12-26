#include <stdio.h>

int Gcd(int a, int b){
    if(b ==0){
    return a;
    }else{
        return Gcd(b,a%b);
    }
}
int main() {
    int a,b;
    int aa,bb,temp;

    printf("Enter two numbers");
    scanf("%d %d", &a,&b);
    printf("GCD --> Recursion %d \n", Gcd(a,b));
    
    while(b!=0){
        // Swapping use kar
        temp = b;
        b = a%b;
        a=temp;
    }
    printf("GCD --> Loops %d \n", a);
    return 0;
}