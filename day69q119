#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);

    int arr[n], freq[n];
    for(i = 0; i < n; i++)
        freq[i] = 0;

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(freq[arr[i]] == 1) {
            printf("%d", arr[i]);
            return 0;
        }
        freq[arr[i]] = 1;
    }

    return 0;
}
