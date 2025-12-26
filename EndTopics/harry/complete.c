#include <stdio.h>

int main() {
    char ch;
    FILE *ptr;
    ptr = fopen("Woords.txt", "r");

    FILE *ptr2;
    ptr2 = fopen("Words2.txt", "a");

    while (1)
    {
        ch = fgetc(ptr); // Ye complete file ko read karega
        // printf("%c", ch);
        if(ch == EOF){ // End of file pe break  -- Stops teh current iterations
            break;
        }
        else
        {
            fprintf(ptr, "%c", ch);
            printf("%c", ch);
        }
        
    }
    
    return 0;
}