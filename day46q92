#include <stdio.h>

int main() {
    char str[200];
    int i = 0;
    int freq[26] = {0};

    fgets(str, 200, stdin);

    while(str[i] != '\0' && str[i] != '\n') {
        if(str[i] >= 'a' && str[i] <= 'z') {
            freq[str[i] - 'a']++;
            if(freq[str[i] - 'a'] == 2) {
                printf("%c", str[i]);
                return 0;
            }
        }
        i++;
    }

    return 0;
}

