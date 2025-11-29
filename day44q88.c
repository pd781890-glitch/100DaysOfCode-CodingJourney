#include <stdio.h>

int main() {
    char str[200];
    int i = 0;

    fgets(str, 200, stdin);

    while(str[i] != '\0' && str[i] != '\n') {
        if(str[i] == ' ')
            str[i] = '-';
        i++;
    }

    printf("%s", str);
    return 0;
}
