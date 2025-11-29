#include <stdio.h>

int main() {
    FILE *fp;
    char text[300];

    fp = fopen("data.txt", "a");
    if(fp == NULL) {
        printf("File not found!");
        return 0;
    }

    fgets(text, 300, stdin);

    fprintf(fp, "\n%s", text);

    fclose(fp);

    printf("File updated successfully with appended text.");
    return 0;
}
