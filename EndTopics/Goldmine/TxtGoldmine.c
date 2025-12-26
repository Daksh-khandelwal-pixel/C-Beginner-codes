#include <stdio.h>

int main() {
    // THE SCRIPT WRITER (RAM)
    char scriptLine[100] = "Action: The hero enters the room.";
    char buffer[100]; // An empty page to read back the script

    FILE *fp;

    // --- STEP 1: WRITING THE SCRIPT (fprintf) ---
    // Opening a Text File (.txt). No 'b' needed because it's not binary.
    fp = fopen("script.txt", "w");

    // Typing the words into the file so a human can read it in Notepad
    fprintf(fp, "%s", scriptLine); 

    fclose(fp);
    printf("Script: Line written to text file.\n");

    // --- STEP 2: READING THE SCRIPT (fgets) ---
    fp = fopen("script.txt", "r");

    // Picking up the script and reading one line at a time into the 'buffer'
    fgets(buffer, 100, fp);

    printf("Read from Script: %s\n", buffer);

    fclose(fp);
    return 0;
}
