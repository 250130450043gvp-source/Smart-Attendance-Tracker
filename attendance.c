#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int semester;
    int totalLectures;
    int attendedLectures;
    float attendance;
    int marks;
};

int main() {
    struct Student s;
    int choice;
    int studentAdded = 0;

    while (1) {
        printf("\n-----------------------------------------\n");
        printf(" SMART ATTENDANCE & PERFORMANCE TRACKER\n");
        printf("-----------------------------------------\n");
        printf("1. Add Student\n");
        printf("2. Mark Attendance\n");
        printf("3. Enter Marks\n");
        printf("4. View Student Report\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Enter Roll No: ");
            scanf("%d", &s.roll);
            printf("Enter Name: ");
            scanf(" %[^\n]", s.name);
            printf("Enter Semester: ");
            scanf("%d", &s.semester);
            studentAdded = 1;
            printf("Student added successfully!\n");
            break;

        case 2:
            if (!studentAdded) {
                printf("Please add student first!\n");
                break;
            }
            printf("Total Lectures Conducted: ");
            scanf("%d", &s.totalLectures);
            printf("Lectures Attended: ");
            scanf("%d", &s.attendedLectures);

            s.attendance = ((float)s.attendedLectures / s.totalLectures) * 100;
            printf("Attendance marked successfully!\n");
            break;

        case 3:
            if (!studentAdded) {
                printf("Please add student first!\n");
                break;
            }
            printf("Enter Subject Marks (out of 100): ");
            scanf("%d", &s.marks);
            printf("Marks saved successfully!\n");
            break;

        case 4:
            if (!studentAdded) {
                printf("No student record found!\n");
                break;
            }

            printf("\n-------- STUDENT REPORT --------\n");
            printf("Roll No       : %d\n", s.roll);
            printf("Name          : %s\n", s.name);
            printf("Semester      : %d\n", s.semester);
            printf("Attendance    : %.2f%%\n", s.attendance);
            printf("Marks         : %d\n", s.marks);

            // AI-assisted performance remark
            if (s.marks >= 75)
                printf("Performance   : Good\n");
            else if (s.marks >= 50)
                printf("Performance   : Average\n");
            else
                printf("Performance   : Needs Improvement\n");

            // Attendance warning
            if (s.attendance < 75)
                printf("Warning       : Attendance Shortage!\n");

            break;

        case 5:
            printf("Thank you! Program exited.\n");
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}