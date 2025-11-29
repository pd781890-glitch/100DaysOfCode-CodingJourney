#include <stdio.h>

int main() {
    char s[200], t[200];
    int i = 0, freqS[26] = {0}, freqT[26] = {0};

    fgets(s, 200, stdin);
    fgets(t, 200, stdin);

    while(s[i] != '\0' && s[i] != '\n') {
        freqS[s[i] - 'a']++;
        i++;
    }

    i = 0;
    while(t[i] != '\0' && t[i] != '\n') {
        freqT[t[i] - 'a']++;
        i++;
    }

    for(i = 0; i < 26; i++) {
        if(freqS[i] != freqT[i]) {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");
    return 0;
}
