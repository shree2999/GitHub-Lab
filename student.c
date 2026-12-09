
#include <stdio.h>

typedef struct
{
    int rollNo;
    char name[50];
    float marks;
} Student;

/* Function to write student records */
void writeRecords(const char *filename)
{
    FILE *fp = fopen(filename, "w");

    if (fp == NULL)
    {
        printf("Error opening file for writing.\n");
        return;
    }

    Student students[] =
    {
        {101, "Anil", 85.5},
        {102, "Bhavana", 91.0},
        {103, "Charan", 78.5}
    };

    int n = sizeof(students) / sizeof(students[0]);

    for (int i = 0; i < n; i++)
    {
        fprintf(fp, "%d %s %.2f\n",
                students[i].rollNo,
                students[i].name,
                students[i].marks);
    }

    fclose(fp);
}

/* Function to read student records */
void readRecords(const char *filename)
{
    FILE *fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error opening file for reading.\n");
        return;
    }

    Student student;

    printf("Student Records:\n");

    while (fscanf(fp, "%d %49s %f",
                  &student.rollNo,
                  student.name,
                  &student.marks) == 3)
    {
        printf("Roll No: %d, Name: %s, Marks: %.2f\n",
               student.rollNo,
               student.name,
               student.marks);
    }

    fclose(fp);
}

/* Main function */
int main(void)
{
    const char *filename = "students.txt";

    writeRecords(filename);
    readRecords(filename);

    return 0;
}
