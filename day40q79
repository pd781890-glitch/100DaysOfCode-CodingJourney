#include <stdio.h>

int main() {
    int r, c, i, j;
    scanf("%d %d", &r, &c);
    int a[r][c];

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for(int d = 0; d < r + c - 1; d++) {
        if(d % 2 == 0) {
            for(i = d; i >= 0; i--) {
                j = d - i;
                if(i < r && j < c)
                    printf("%d ", a[i][j]);
            }
        } else {
            for(j = d; j >= 0; j--) {
                i = d - j;
                if(i < r && j < c)
                    printf("%d ", a[i][j]);
            }
        }
    }

    return 0;
}
