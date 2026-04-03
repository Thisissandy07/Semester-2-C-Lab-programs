#include <stdio.h>
void main()
{
    int student_id, m1, m2, m3,m4,m5,total_marks;
    float average_marks;
    printf("Enter the student ID: ");
    scanf("%d", &student_id);
    printf("Enter the marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3,&m4,&m5);
    total_marks = m1+m2+m3+m4+m5;
    average_marks = total_marks / 5.0;
    printf("\n");
    printf("Student ID: %d\n", student_id);
    printf("Total Marks: %d\n", total_marks);
    printf("Average Marks: %.2f", average_marks);

}
