#include <stdio.h>
#include <string.h>

enum Traffic { RED, YELLOW, GREEN };

int main() {
    char str[20];
    enum Traffic light;

    scanf("%s", str);

    if(strcmp(str, "RED") == 0)
        light = RED;
    else if(strcmp(str, "YELLOW") == 0)
        light = YELLOW;
    else
        light = GREEN;

    if(light == RED)
        printf("Stop");
    else if(light == YELLOW)
        printf("Wait");
    else
        printf("Go");

    return 0;
}
