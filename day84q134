#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char input[20];
    enum Status state;

    scanf("%s", input);

    if(strcmp(input, "SUCCESS") == 0)
        state = SUCCESS;
    else if(strcmp(input, "FAILURE") == 0)
        state = FAILURE;
    else
        state = TIMEOUT;

    if(state == SUCCESS)
        printf("Operation successful");
    else if(state == FAILURE)
        printf("Operation failed");
    else
        printf("Operation timed out");

    return 0;
}
