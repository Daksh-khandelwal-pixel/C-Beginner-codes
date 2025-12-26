#include <stdio.h>

int main() {
    int n;
    printf("Enter the rows you want");
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i; j--){
            printf(" ");
        }
        for (int k = 0; k < i; k++){
            printf("%d");
        }
    printf("\n");
    n--;     
    }
    
    return 0;
}