#include <stdio.h>

struct Employee {
    char name[100];
    int id;
    float salary;
};

int main() {
    struct Employee e;
    FILE *fp;

    // Input employee details
    scanf("%s %d %f", e.name, &e.id, &e.salary);

    // Write to binary file
    fp = fopen("employee.dat", "wb");
    if(fp == NULL) {
        printf("Error opening file!");
        return 0;
    }
    fwrite(&e, sizeof(struct Employee), 1, fp);
    fclose(fp);

    // Read from binary file
    fp = fopen("employee.dat", "rb");
    if(fp == NULL) {
        printf("Error opening file!");
        return 0;
    }
    fread(&e, sizeof(struct Employee), 1, fp);
    fclose(fp);

    printf("Name: %s | ID: %d | Salary: %.2f", e.name, e.id, e.salary);

    return 0;
}
