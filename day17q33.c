#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sum = 0, count = 0, digit;
    scanf("%d", &n);

    temp = n;
    while(temp > 0) {
        temp /= 10;
        count++;
    }

    temp = n;
    while(temp > 0) {
        digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }

    if(sum == n)
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}
