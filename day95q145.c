#include <stdio.h>

struct Student {
    char name[100];
    int roll;
    int marks;
};

struct Student getTopper(struct Student s[], int n) {
    int i, topIndex = 0;
    for(i = 1; i < n; i++) {
        if(s[i].marks > s[topIndex].marks)
            topIndex = i;
    }
    return s[topIndex];
}

int main() {
    int n, i;
    scanf("%d", &n);
    struct Student s[n];

    for(i = 0; i < n; i++)
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);

    struct Student topper = getTopper(s, n);
    printf("Top Student: %s | Roll: %d | Marks: %d", topper.name, topper.roll, topper.marks);

    return 0;
}
