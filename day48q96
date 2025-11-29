#include <stdio.h>

int main() {
    char str[300], word[100];
    int i = 0, j = 0, k;

    fgets(str, 300, stdin);

    while(str[i] != '\0') {
        if(str[i] != ' ' && str[i] != '\n') {
            word[j++] = str[i];
        } else {
            for(k = j - 1; k >= 0; k--)
                printf("%c", word[k]);
            if(str[i] == ' ')
                printf(" ");
            j = 0;
        }
        i++;
    }

    return 0;
}
