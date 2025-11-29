#include <stdio.h>
#include <string.h>

int main() {
    char s1[200], s2[200], temp[400];
    int len1, len2;

    fgets(s1, 200, stdin);
    fgets(s2, 200, stdin);

    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';

    len1 = strlen(s1);
    len2 = strlen(s2);

    if(len1 != len2) {
        printf("Not rotation");
        return 0;
    }

    strcpy(temp, s1);
    strcat(temp, s1);

    if(strstr(temp, s2) != NULL)
        printf("Rotation");
    else
        printf("Not rotation");

    return 0;
}
