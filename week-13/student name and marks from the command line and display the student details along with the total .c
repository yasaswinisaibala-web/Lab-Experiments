#include <stdio.h>

struct Student
{
    char name[50];
    int m1, m2, m3, total;
};

int main()
{
    struct Student s;
    struct Student *ptr;

    ptr = &s;

    printf("Enter student name: ");
    scanf("%s", ptr->name);

    printf("Enter marks in 3 subjects: ");
    scanf("%d %d %d", &ptr->m1, &ptr->m2, &ptr->m3);

    // Calculate total using pointer dereferencing
    (*ptr).total = (*ptr).m1 + (*ptr).m2 + (*ptr).m3;

    printf("\n--- Student Details ---\n");
    printf("Student Name: %s\n", (*ptr).name);
    printf("Subject 1 Marks: %d\n", (*ptr).m1);
    printf("Subject 2 Marks: %d\n", (*ptr).m2);
    printf("Subject 3 Marks: %d\n", (*ptr).m3);
    printf("Total Marks: %d\n", (*ptr).total);

    return 0;
}
