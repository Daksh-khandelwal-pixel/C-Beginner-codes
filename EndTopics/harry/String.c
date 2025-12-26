#include <stdio.h>

int main() {
    /*
    FILE *ptr= fopen("test.txt", "a");
    fprintf(ptr, "Erebus is the goat");

    fclose(ptr);
    */
   if(remove("test.txt")==0){
    printf("That file was deleted");
   }
   else{
    printf("That file was deleted");
   }

    return 0 ;
}