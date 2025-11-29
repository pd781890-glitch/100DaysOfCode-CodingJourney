#include <stdio.h>

int main() {
    char str[200];
    int i, j, k;
    fgets(str, 200, stdin);

    int len = 0;
    while(str[len] != '\0' && str[len] != '\n')
        len++;

    for(i = 0; i < len; i++) {
        for(j = i; j < len; j++) {
            for(k = i; k <= j; k++)
                printf("%c", str[k]);
            if(!(i == len-1 && j == len-1))
                printf(",");
        }
    }

    return 0;
}
