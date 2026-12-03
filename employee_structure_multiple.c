#include <stdio.h>

struct employee {
    char name[50];
    int age;
    float salary;
} e1, e2, e3;

int main() {
    printf("Enter employee 1 name: ");
    scanf("%49s", e1.name);
    printf("Enter employee 1 age: ");
    scanf("%d", &e1.age);
    printf("Enter employee 1 salary: ");
    scanf("%f", &e1.salary);

    printf("Enter employee 2 name: ");
    scanf("%49s", e2.name);
    printf("Enter employee 2 age: ");
    scanf("%d", &e2.age);
    printf("Enter employee 2 salary: ");
    scanf("%f", &e2.salary);

    printf("Enter employee 3 name: ");
    scanf("%49s", e3.name);
    printf("Enter employee 3 age: ");
    scanf("%d", &e3.age);
    printf("Enter employee 3 salary: ");
    scanf("%f", &e3.salary);

    printf("\nEmployee 1: %s, Age: %d, Salary: %.2f\n", e1.name, e1.age, e1.salary);
    printf("Employee 2: %s, Age: %d, Salary: %.2f\n", e2.name, e2.age, e2.salary);
    printf("Employee 3: %s, Age: %d, Salary: %.2f\n", e3.name, e3.age, e3.salary);

    return 0;
}
