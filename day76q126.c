#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100], line[200];

    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL) {
        printf("Error: File does not exist!");
        return 0;
    }

    printf("File opened successfully.\n");

    while(fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }

    fclose(fp);
    return 0;
}
