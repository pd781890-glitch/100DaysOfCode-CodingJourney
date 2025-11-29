#include <stdio.h>

int main() {
    char s[300];
    int freq[256] = {0};
    int i = 0, start = 0, maxLen = 0, len = 0;

    fgets(s, 300, stdin);

    while(s[i] != '\0' && s[i] != '\n') {
        freq[(int)s[i]]++;
        len++;

        while(freq[(int)s[i]] > 1) {
            freq[(int)s[start]]--;
            start++;
            len--;
        }

        if(len > maxLen)
            maxLen = len;

        i++;
    }

    printf("%d", maxLen);
    return 0;
}
