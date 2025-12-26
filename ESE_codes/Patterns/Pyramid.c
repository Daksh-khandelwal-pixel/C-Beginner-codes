#include <stdio.h>

int main() {
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2*(n-i)-1; j++) // For spaces
        {
            printf(" ");  
        }
        for (int k = 0; k < 2*i+1; k++)
        {
        //    printf("* ");    // For star
        // printf("%d ", k+1);    // for numbers
        printf("%c ", 'A'+k);  // For alphabeths 
        }
    printf(" \n");
    }
    
    return 0;
}