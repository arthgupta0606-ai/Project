#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int roll;
    char name[50];
    int age;
    char course[50];
};

struct Student s[MAX];
int count = 0;

// Function to add a student
void addStudent() {
    printf("\n\tENTER ROLL NUMBER : ");
    scanf("%d", &s[count].roll);
    // Check for duplicate roll number
    int i;
    for ( i = 0; i < count; i++) {
        if (s[i].roll == s[count].roll) {
            printf("\n\tERROR!! THIS ROLL NUMBER %d IS IN USE\n", s[count].roll);
            return;
        }
    }
    printf("\n\tENTER NAME : ");
    scanf(" %[^\n]", s[count].name);

    printf("\n\tENTER AGE: ");
    scanf("%d", &s[count].age);

    printf("\n\tENTER COURSE : ");
    scanf(" %[^\n]", s[count].course);

    count++;
    printf("\n\tSTUDENT ADDED SUCCESSFULLY!!\n");
    
}

// Function to display all students
void displayStudents() {
    if (count == 0) {
        printf("\n\tNO STUDENT FOUND!\n");
        return;
    }

    printf("\n------ Student Records ------\n");
    for (int i = 0; i < count; i++) {
        printf("\n\tSTUDENT %d\n", i + 1);
        printf("\n\tROLL NUMBER : %d\n", s[i].roll);
        printf("\n\tNAME        : %s\n", s[i].name);
        printf("\n\tAGE         : %d\n", s[i].age);
        printf("\n\tCOURSE      : %s\n", s[i].course);
    }
}

// Function to search a student
void searchStudent() {
    int roll, found = 0;

    printf("\n\tENTER ROLL NUMBER TO SEARCH : ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            printf("\n\tSTUDENT FOUND!!\n");
            printf("\n\tROLL NUMBER : %d\n", s[i].roll);
            printf("\n\tNAME        : %s\n", s[i].name);
            printf("\n\tAGE         : %d\n", s[i].age);
            printf("\n\tCOURSE      : %s\n", s[i].course);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\n\tSTUDENT NOT FOUND!!\n");
    }
}
// Function to update student record
void updateStudent() {
    int roll, found = 0;

    printf("\n\tENTER ROLL NUMBER TO UPDATE : ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {

            printf("\n\tENTER NEW NAME : ");
            scanf(" %[^\n]", s[i].name);

            printf("\n\tENTER NEW AGE : ");
            scanf("%d", &s[i].age);

            printf("\n\tENTER NEW COURSE : ");
            scanf(" %[^\n]", s[i].course);

            printf("\n\tSTUDENT RECORD UPDATED SUCCESSFULLY!!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nS!\n");
    }
}
// Function to delete student record
void deleteStudent() {
    int roll, found = 0;

    printf("\n\tENTER THE ROLL NUMBER OF THE STUDENT YOU WANT TO DELETE : ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            found = 1;

            count--;
            printf("\n\tSTUDENT RECORDS ARE DELETED SUCCESSFULLY!!\n");
            break;
        }
    }

    if (!found) {
        printf("\n\tSTUDENT NOT FOUND!!\n");
    }
}
// Main function
int main() {
    int choice;

    while (1) {
        printf("\n\t====*COLLEGE MANAGEMENT SYSTEM*====\n");
        printf("\n\t1. ADD STUDENT");
        printf("\n\t2. DISPLAY ALL THE STUDENTS");
        printf("\n\t3. SEARCH A STUDENT");
        printf("\n\t4. UPDATE STUDENT DETAILS");
        printf("\n\t5. DELETE A STUDENT");
        printf("\n\t6. EXIT");
        printf("\n\tENTER YOUR CHOICE : ");
        scanf("%d", &choice);

    switch (choice) {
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
            updateStudent();
            break;
        case 5:
            deleteStudent();
            break;
        case 6:
            printf("\n\tThank You!\n");
            return 0;
        default:
            printf("\n\tInvalid Choice!\n");
        }
    }        
    return 0;
}