#include <stdio.h>

int main() {
    // FILE *ptr; // File variable pointing to a file
    // ptr= fopen("Summary.txt", "r"); // Adress of the given file location and which mode to operate it in

    FILE *ptr2;
    ptr2 = fopen("Num.txt", "w");

    FILE *ptr3;
    ptr3 = fopen("Num.txt", "a");

    // For Reading
    // if(ptr == NULL){
    //     printf("The file doesn't exit \n"); 
    // }
    // else{
    // // int num;
    // // fscanf(ptr, "%d", &num);
    // // printf("The value of num is %d \n", num);

    // // char words[100];
    // // for (int i = 0; i < 99; i++){
    // //     fscanf(ptr, "%s", &words[i]);
    // // }
    // // for (int i = 0; i < 99; i++){
    // //     printf(" %s \n", words[i]);
    // // }
    // }

    // Write mode pura khali kardeta hai file phir likhta hai
    int num1 = 456;
    fprintf(ptr2, "%d", num1);

    // For append mode
    int num2 = 678;
    fprintf(ptr3, "%d",num2);

    
    fclose(ptr2);
    fclose(ptr3); // Closing The file is super super important
    return 0;
}