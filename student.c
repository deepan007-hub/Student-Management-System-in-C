#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

struct Student
{
    char fname[50];
    char lname[50];
    int roll;
    float cgpa;
};

struct Student st[MAX];
int count = 0;

void addStudent()
{
    printf("\nEnter First Name: ");
    scanf("%s", st[count].fname);

    printf("Enter Last Name: ");
    scanf("%s", st[count].lname);

    printf("Enter Roll Number: ");
    scanf("%d", &st[count].roll);

    printf("Enter CGPA: ");
    scanf("%f", &st[count].cgpa);

    count++;

    printf("Student Added Successfully\n");
}

void displayStudents()
{
    if (count == 0)
    {
        printf("No Students Found\n");
        return;
    }

    for (int i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("First Name: %s\n", st[i].fname);
        printf("Last Name: %s\n", st[i].lname);
        printf("Roll: %d\n", st[i].roll);
        printf("CGPA: %.2f\n", st[i].cgpa);
    }
}

void searchStudent()
{
    int roll;
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (st[i].roll == roll)
        {
            printf("Student Found\n");
            printf("%s %s\n", st[i].fname, st[i].lname);
            printf("CGPA: %.2f\n", st[i].cgpa);
            return;
        }
    }

    printf("Student Not Found\n");
}

void deleteStudent()
{
    int roll;

    printf("Enter Roll Number to delete: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++)
    {
        if (st[i].roll == roll)
        {
            for (int j = i; j < count - 1; j++)
                st[j] = st[j + 1];

            count--;

            printf("Student Deleted\n");
            return;
        }
    }

    printf("Student Not Found\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Student Management System ---\n");
        printf("1 Add Student\n");
        printf("2 Display Students\n");
        printf("3 Search Student\n");
        printf("4 Delete Student\n");
        printf("5 Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            deleteStudent();
            break;

        case 5:
            exit(0);
        }
    }
}
