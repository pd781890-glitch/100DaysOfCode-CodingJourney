#include <stdio.h>

int main() {
    char str[300], word[50], longest[50];
    int i = 0, j = 0, maxLen = 0, len = 0;

    fgets(str, 300, stdin);

    while(str[i] != '\0') {
        if(str[i] != ' ' && str[i] != '\n') {
            word[j++] = str[i];
            len++;
        } else {
            word[j] = '\0';
            if(len > maxLen) {
                maxLen = len;
                int k = 0;
                while(word[k] != '\0') {
                    longest[k] = word[k];
                    k++;
                }
                longest[k] = '\0';
            }
            j = 0;
            len = 0;
        }
        i++;
    }

    printf("%s", longest);
    return 0;
}
