#include <stdio.h>

struct Player{
    char name[12];
    int level;
    float health;
};

int main() {
    struct Player p1 = {"Dark lord", 99, 98.9};
    struct Player loadplayer;
    FILE *savefile;

    // Save game (Writing): Dumps the whole players memeory block to disk
    savefile = fopen("save.bin", "wb");
    fwrite(&p1, sizeof(struct Player), 2,savefile);
    fclose(savefile);
    // fwrite(adresss, sizeof(struct), how many, variable(file open))

    // Load game (Reading): Suck that memory stack of block back to variable
    savefile = fopen("save.bin", "rb");
    FILE *loadgame;
    fread(&p1, sizeof(struct Player), 1, loadgame);
    fclose(savefile);
    // fread(adress, sizeof(struct variable), how many, fileopen vairblae)

    /*
    So its like we read every or store our memeory our data into a new variable which we can use
    to print all that information.
    fread - read the information and stored it in our current variables now lets print it
    */
   printf("Welcome back %s\n,Level: %d\n, health: %f", loadplayer.name, loadplayer.level, loadplayer.health);
    return 0;
}