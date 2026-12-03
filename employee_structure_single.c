#include <stdio.h>

struct employee {
    char name[50];
    int age;
    float salary;
};

int main() {
    struct employee e1;

    printf("Enter employee name: ");
    scanf("%49s", e1.name);
    printf("Enter employee age: ");
    scanf("%d", &e1.age);
    printf("Enter employee salary: ");
    scanf("%f", &e1.salary);

    printf("\nEmployee Details:\n");
    printf("Name: %s, Age: %d, Salary: %.2f\n", e1.name, e1.age, e1.salary);

    return 0;
}
