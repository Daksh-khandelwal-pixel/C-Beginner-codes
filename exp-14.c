/*
Write a Program for deletion of an element from the specified location from Array.
*/

#include <stdio.h>
int main(){
    int n,pos;

    printf("Enter size of the array");
    scanf("%d", &n); // size of array taken
    
    int a[n];
    printf("Enter the elements inside the array\n");
    for(int i=0;i<n;i++)
        scanf("%d", &a[i]); // taken user input for all indexes;

    // now we will remove it
    printf("Enter the position of the element you want to remove");
    scanf("%d", &pos);
    
    // first contraint for removing element
    if(pos<0||pos>=n){
        printf("Invalid position of the element");
        return 0;
    }

    // Now making sure there are no gaps within the array itself
    for(int i = pos;i<n-1;i++)
        a[i]=a[i+1];
    n--;

    // printing array itself
    for(int i = 0;i<n;i++){
        printf("%d ", a[i]);
    }

    return 0;
}