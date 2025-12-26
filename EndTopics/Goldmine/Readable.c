#include <stdio.h>

int main() {
    char Txt[50] = "In the name of shinobi";
    char Ram[50];
    FILE *fp;
    fp = fopen("Mylove.txt", "w");
    fprintf(fp, "%s", Txt); // fp file meh txt ka data leke store kar
    printf("Line has been copied to txt file\n");
    fclose(fp);

    fp = fopen("Mylove.txt", "r");
    fgets(Ram, 100 , fp);// Ram file meh fp file ka data store kar
    printf("In the currnet program: %s", Ram);
    fclose(fp);
    return 0;
}