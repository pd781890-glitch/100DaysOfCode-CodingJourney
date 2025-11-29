#include <stdio.h>

int main() {
    char str[200], ch;
    int i = 0, count = 0;

    fgets(str, 200, stdin);
    scanf("%c", &ch);

    while(str[i] != '\0' && str[i] != '\n') {
        if(str[i] == ch)
            count++;
        i++;
    }

    printf("%d", count);
    return 0;
}
