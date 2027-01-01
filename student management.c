#include <stdio.h>
#include <string.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

void add()
{
    struct student s;
    FILE *fp = fopen("student.dat", "ab");

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf(" %29[^\n]", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(s), 1, fp);
    fclose(fp);

    printf("Student added successfully!\n");
}

void display()
{
    struct student s;
    FILE *fp = fopen("student.dat", "rb");

    if(fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    while(fread(&s, sizeof(s), 1, fp))
    {
        printf("\nRoll: %d", s.roll);
        printf("\nName: %s", s.name);
        printf("\nMarks: %.2f\n", s.marks);
    }

    fclose(fp);
}

void search()
{
    struct student s;
    int roll, found = 0;
    FILE *fp = fopen("student.dat", "rb");

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    if(fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    while(fread(&s, sizeof(s), 1, fp))
    {
        if(s.roll == roll)
        {
            printf("Name: %s\nMarks: %.2f\n",
                   s.name, s.marks);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Student not found.\n");

    fclose(fp);
}

void main()
{
    int choice;

    do
    {
        printf("\n--- Student Management System ---");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: add(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: printf("Exiting..."); break;
            default: printf("Invalid choice!");
        }

    } while(choice != 4);
}
