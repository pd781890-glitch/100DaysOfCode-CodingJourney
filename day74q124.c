#include <stdio.h>

int main() {
    FILE *src, *dest;
    char sourceName[100], destName[100];
    int ch;

    scanf("%s", sourceName);
    scanf("%s", destName);

    src = fopen(sourceName, "r");
    if(src == NULL) {
        printf("Source file not found!");
        return 0;
    }

    dest = fopen(destName, "w");
    if(dest == NULL) {
        printf("Error creating destination file!");
        return 0;
    }

    while((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully to %s", destName);
    return 0;
}
