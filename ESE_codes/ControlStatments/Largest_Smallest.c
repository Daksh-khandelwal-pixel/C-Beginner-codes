#include <stdio.h>

int max(int  num){

}
int main() {
    int a,b,c;
    int largest;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a,&b,&c);

    // Using ternary operator
    // (a>b)?a:b
    largest = (a>b)? (a>c?a:c) : (b>c?b:c);
    printf("The largest number is %d \n", largest);

    // Using if_else
    if(a>b && a>c){
        printf("%d is largest \n",a);
    }else if(b>a && b>c){
        printf("%d is largest\n", b);   
    }else{
        printf("%d is largest\n", c); 
    }
    
    // Using nestled if
    if(a>b){
        if(a>c){
            printf("Nestled -->%d is largest \n",a);
        }else{
        printf("Nestled -->%d is largest \n",c);
    }
    }else{
        if(b>c){
            printf("Nestled -->%d is largest \n",b);
        }else{
            printf("Nestled -->%d is largest \n",c);
        }
    }
    return 0;
}