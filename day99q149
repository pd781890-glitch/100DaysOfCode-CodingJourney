#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[100];
    int roll;
    int marks;
};

int main() {
    struct Student *s;
    s = (struct Student *)malloc(sizeof(struct Student));

    if(s == NULL) {
        printf("Memory allocation failed!");
        return 0;
    }

    scanf("%s %d %d", s->name, &s->roll, &s->marks);

    printf("Name: %s | Roll: %d | Marks: %d", s->name, s->roll, s->marks);

    free(s);
    return 0;
}
