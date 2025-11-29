#include <stdio.h>

struct Student {
    char name[100];
    int roll;
    int marks;
};

int main() {
    int n, i, topIndex = 0;
    scanf("%d", &n);
    struct Student s[n];

    for(i = 0; i < n; i++)
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);

    for(i = 1; i < n; i++) {
        if(s[i].marks > s[topIndex].marks)
            topIndex = i;
    }

    printf("Topper: %s (Marks: %d)", s[topIndex].name, s[topIndex].marks);
    return 0;
}
