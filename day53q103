#include <stdio.h>

int main() {
    int n, i, pivot = -1;
    scanf("%d", &n);

    int nums[n];
    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    int totalSum = 0, leftSum = 0;

    for(i = 0; i < n; i++)
        totalSum += nums[i];

    for(i = 0; i < n; i++) {
        if(leftSum == totalSum - leftSum - nums[i]) {
            pivot = i;
            break;
        }
        leftSum += nums[i];
    }

    printf("%d", pivot);
    return 0;
}
