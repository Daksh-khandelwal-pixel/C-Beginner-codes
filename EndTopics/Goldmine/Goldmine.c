#include <stdio.h>

struct item {
    int id;
    char name[12];
};

int main() {
    // THE MOVIE SET (RAM)
    struct item list[3] = {{101, "hola"}, {103, "David"}, {567, "amy"}};
    struct item temp[3]; // The Stunt Crew (Blank array to hold data)
    FILE *fp;            // The Camera

    // --- STEP 1: RECORDING (RAM -> DISK) ---
    fp = fopen("master.bin", "wb+"); // 'wb+' lets us Record & Playback immediately
    fwrite(list, sizeof(struct item), 3, fp); // Record all 3 actors onto the Reel
    
    // --- STEP 2: GPS TRACKING (ftell & fseek) ---
    printf("1. Camera is at byte: %ld (End of Reel)\n", ftell(fp));
    
    fseek(fp, 1 * sizeof(struct item), SEEK_SET); // Skip 1st actor, jump to 2nd
    printf("2. Director skipped to byte: %ld (Actor 2 Start)\n", ftell(fp));

    // --- STEP 3: PLAYBACK (DISK -> RAM) ---
    rewind(fp); // Bring camera back to the very start of the reel
    
    // Use a LOOP to let each Stunt Double copy the performance
    printf("\n--- SCREENING THE REEL ---\n");
    for(int i = 0; i < 3; i++) {
        // Read 1 actor's worth of data into the current stunt double
        fread(&temp[i], sizeof(struct item), 1, fp); 
        printf("Actor %d -> Id: %d, Name: %s\n", i+1, temp[i].id, temp[i].name);
    }

    fclose(fp); // Cut! Pack up the set.
    return 0;
}
