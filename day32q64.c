#include <stdio.h>

int main() {
    int n, digit;
    int freq[10] = {0};
    scanf("%d", &n);

    while(n > 0) {
        digit = n % 10;
        freq[digit]++;
        n /= 10;
    }

    int maxDigit = 0;
    for(int i = 1; i < 10; i++) {
        if(freq[i] > freq[maxDigit])
            maxDigit = i;
    }

    printf("%d", maxDigit);
    return 0;
}
