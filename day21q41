#include <stdio.h>

int main() {
    int n, first, last, temp, pow10 = 1, result;
    scanf("%d", &n);

    temp = n;
    last = temp % 10;

    while(temp >= 10) {
        temp /= 10;
        pow10 *= 10;
    }
    first = temp;

    result = n % pow10;
    result = result / 10;
    result = last * pow10 + result * 10 + first;

    printf("%d", result);
    return 0;
}
