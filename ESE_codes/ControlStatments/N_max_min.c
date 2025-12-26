#include <stdio.h>

int main() {
    int num[] = {10,45,56,4,52,69,89,74};
    int max = num[0];
    int min = num[0];
    
    // Lets calculate how many elements are there within the array
    int size = sizeof(num)/sizeof(num[0]);
    for (int i = 1; i < size; i++)
    {
        if(num[i]>max){
            max = num[i];
        }
        if(num[i]<min){
            min = num[i];
        }
    }
    printf("Largest: %d, Smallest: %d \n", max,min);
    return 0;
}