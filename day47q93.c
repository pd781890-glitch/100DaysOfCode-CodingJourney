#include <stdio.h>

int main() {
    char s1[200], s2[200];
    int i = 0, freq1[26] = {0}, freq2[26] = {0};

    fgets(s1, 200, stdin);
    fgets(s2, 200, stdin);

    while(s1[i] != '\0' && s1[i] != '\n') {
        freq1[s1[i] - 'a']++;
        i++;
    }

    i = 0;
    while(s2[i] != '\0' && s2[i] != '\n') {
        freq2[s2[i] - 'a']++;
        i++;
    }

    for(i = 0; i < 26; i++) {
        if(freq1[i] != freq2[i]) {
            printf("Not anagrams");
            return 0;
        }
    }

    printf("Anagrams");
    return 0;
}
