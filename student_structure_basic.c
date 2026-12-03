#include <stdio.h>

struct student {
    int rollno;
    float marks;
};

int main() {
    struct student s1;

    printf("Enter roll no: ");
    scanf("%d", &s1.rollno);
    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    printf("Roll no is: %d\n", s1.rollno);
    printf("Marks is: %.2f\n", s1.marks);

    return 0;
}
