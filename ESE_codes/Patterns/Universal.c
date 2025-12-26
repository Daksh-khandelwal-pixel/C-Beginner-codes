#include <stdio.h>

int main() {
    int n = 4;
    char ch = 'A';
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            printf(" ");
            
        }
        for (int k =1 ; k <=i; k++)
        {
            printf("%c ", ch);    
        }
    ch++;
    printf("\n");
       
    }
    
    return 0;
}