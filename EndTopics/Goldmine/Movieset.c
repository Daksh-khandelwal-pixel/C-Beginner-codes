#include <stdio.h>

struct item{
    int id;
    char name[12];
};

int main() {
    // The movie set(RAM)
    // List is our lead actor --> Gonna copy the content of it to binary file
    struct item list[3] = {{101, "hola"}, {103, "David"}, {567, "amy"}};

    //Temp is our studnet double(Cureent --> blank) --> Gonna use this to get data from binary file (Disk) to our Ram
    struct item temp;

    FILE *fp; // Fp is a file pointer (Camera)

    // Step - 1 Recording --> (Writing --> fwrite)
    fp = fopen("master.bin", "wb"); // Adress of the master file is now know by camera
    fwrite(&list, sizeof(struct item), 2,fp);
    // It goes like this &list --> The adress of the data on the ram, 
    //          sizeof(struct item) ---> How big the given data is gonna be.
    //          2 --> How many actors or data is needed to be written over the binary file or the disk
    //          fp is the adress of of the disk location or adress of the disk

    fclose(fp);
    printf("Recording finished --> Writing from RAM-->Disk\n");
    printf("_________________________________ \n");
    
    // Step - 2 -- Where is the camera pointing (ftell)
    // It should be at the end of the sizeof(2nd item)
    long position = ftell(fp);
    printf("The position of the cursor(camera): %ld bytes(End of the reel) \n", position);
    printf("_________________________________ \n");
    
    // Step - 3 -- The fasforward/Rewind
    // The director says i wanna see the 2nd actor id and that shit only
    // So lets tell the camera that go from the start and skip 1 actor
    fseek(fp, 1*sizeof(struct item), SEEK_SET);
    /*
    SEEK-SET --> Start from the begeining
    SEEK-CUR --> Start from Right here
    SEEK-END --> Start from the end
    */
    printf("After seekset: %ld bytes(End of the reel) \n", ftell(fp));
    printf("_________________________________ \n");
    
    // Step -4 Playback --> Now the temp variable(RAM) meh hai he is gonna copy the film reel or the data of disk to RAM
    fp = fopen("master.bin", "rb");
    // Right now the cursor or the pointer is at the end lets bring it back to the start
    rewind(fp);
    // Temp is gonna copy the content of the binary file now.
    fread(&temp, sizeof(struct item), 2,fp); // Ase yaad rakh (&temp) is a blank variable so for read use a blank variable
    fclose(fp);

    printf("Copying Finished--> Reading from DISK-->RAM\n");
    printf("Id:%d, name: %s", temp.id,temp.name);
    
    return 0;
}