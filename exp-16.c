/*
Write C program to count the number of lines, words and characters in a given text
*/

#include <stdio.h>
int main(){
    char text[];
    int i = 0, words = 0, inwords= 0, characters= 0,lines=0;

    printf("Enter your paragraph or sentence\n");
    while(fgets(text, sizeof(text), stdin)){
        if(text[0] == '\n')
            break; // Current iteration ko break kardiya
        for(i=0;text[i];i++){
            if(text[i]!='\n')
                characters++;
            if(text[i]==' ' ||text[i]=='\n' || text[i]=='\t')
                inwords = 0;
            else if(inwords == 0){
                inwords = 1;
                words++;
            }   
        }
        lines++;
    }
    printf("lines = %d\n", lines);
    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    // printf("lines = %d", lines);
return 0;
}