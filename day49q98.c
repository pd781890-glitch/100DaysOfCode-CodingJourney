#include <stdio.h>

int main() {
    char str[200];
    int i = 0, lastStart = 0;

    fgets(str, 200, stdin);

    if(str[0] != ' ' && str[0] != '\n')
        printf("%c.", str[0]);

    while(str[i] != '\0' && str[i] != '\n') {
        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\n') {
            lastStart = i + 1;
            if(str[i+1] != '\0')
                printf("%c.", str[i+1]);
        }
        i++;
    }

    printf(" ");
    while(str[lastStart] != '\0' && str[lastStart] != '\n') {
        printf("%c", str[lastStart]);
        lastStart++;
    }

    return 0;
}
