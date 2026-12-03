#include <stdio.h>

// Program to display the record of 5 students using structure
struct student {
    int rollno;
    float marks;
    char name[50];
};

int main() {
    struct student s[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter roll number for student %d: ", i + 1);
        scanf("%d", &s[i].rollno);
        printf("Enter name for student %d: ", i + 1);
        scanf("%49s", s[i].name);
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Records:\n");
    for (int i = 0; i < 5; i++) {
        printf("Roll Number: %d, Name: %s, Marks: %.2f\n", s[i].rollno, s[i].name, s[i].marks);
    }

    return 0;
}
