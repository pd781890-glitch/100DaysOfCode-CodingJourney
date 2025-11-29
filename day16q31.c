#include <stdio.h>

int main() {
    int n, i;
    int bin[32];
    scanf("%d", &n);
    i = 0;
    while(n > 0) {
        bin[i++] = n % 2;
        n /= 2;
    }
    for(i = i - 1; i >= 0; i--)
        printf("%d", bin[i]);
    return 0;
}
