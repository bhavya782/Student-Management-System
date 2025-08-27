#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100 // Maximum number of students allowed

// Structure to represent a student
struct Student {
    int studentID;               // Unique student ID
    char studentName[50];        // Student's name
    char studentGender;          // Student's gender (M/F)
    int studentAge;              // Student's age
    char studentAddress[100];    // Student's address
    char studentPhone[15];       // Student's phone number
    float studentGPA;            // Student's GPA
    char studentDepartment[50];  // Student's department
    int studentJoinYear;         // Year of joining
    char studentDob[15];         // Date of birth (dd/mm/yyyy)
    char studentEmail[50];       // Student's email address
    char studentStatus[20];      // Enrollment status (active, graduated, etc.)
    char studentCourse[50];      // Student's course
};

// ------------------- Function to Add a New Student -------------------
void addStudent(struct Student students[], int *count) {
    if (*count < MAX_STUDENTS) {
        printf("\nEnter student ID: ");
        scanf("%d", &students[*count].studentID);

        printf("Enter student name: ");
        scanf(" %[^\n]", students[*count].studentName); // full name with spaces

        printf("Enter student gender (M/F): ");
        scanf(" %c", &students[*count].studentGender);

        printf("Enter student age: ");
        scanf("%d", &students[*count].studentAge);

        printf("Enter student address: ");
        scanf(" %[^\n]", students[*count].studentAddress);

        printf("Enter student phone number: ");
        scanf("%s", students[*count].studentPhone);

        printf("Enter student GPA: ");
        scanf("%f", &students[*count].studentGPA);

        printf("Enter student department: ");
        scanf(" %[^\n]", students[*count].studentDepartment);

        printf("Enter year of joining: ");
        scanf("%d", &students[*count].studentJoinYear);

        printf("Enter student date of birth (dd/mm/yyyy): ");
        scanf("%s", students[*count].studentDob);

        printf("Enter student email: ");
        scanf("%s", students[*count].studentEmail);

        printf("Enter student enrollment status: ");
        scanf("%s", students[*count].studentStatus);

        printf("Enter student course: ");
        scanf(" %[^\n]", students[*count].studentCourse);

        (*count)++; // Increase student count
        printf("✅ Student added successfully!\n");
    } else {
        printf("❌ Maximum student limit reached!\n");
    }
}

// ------------------- Function to Remove a Student by ID -------------------
void removeStudent(struct Student students[], int *count) {
    int id, found = 0;
    printf("\nEnter student ID to remove: ");
    scanf("%d", &id);

    // Search for student by ID
    for (int i = 0; i < *count; i++) {
        if (students[i].studentID == id) {
            // Shift all students one step left
            for (int j = i; j < *count - 1; j++) {
                students[j] = students[j + 1];
            }
            (*count)--; // Decrease student count
            found = 1;
            printf("✅ Student removed successfully!\n");
            break;
        }
    }

    if (!found) {
        printf("❌ Student with ID %d not found.\n", id);
    }
}

// ------------------- Function to Update Student Details -------------------
void updateStudent(struct Student students[], int count) {
    int id, found = 0;
    printf("\nEnter student ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].studentID == id) {
            found = 1;
            printf("\nEnter new details for student ID %d\n", id);

            printf("Enter student name: ");
            scanf(" %[^\n]", students[i].studentName);

            printf("Enter student gender (M/F): ");
            scanf(" %c", &students[i].studentGender);

            printf("Enter student age: ");
            scanf("%d", &students[i].studentAge);

            printf("Enter student address: ");
            scanf(" %[^\n]", students[i].studentAddress);

            printf("Enter student phone number: ");
            scanf("%s", students[i].studentPhone);

            printf("Enter student GPA: ");
            scanf("%f", &students[i].studentGPA);

            printf("Enter student department: ");
            scanf(" %[^\n]", students[i].studentDepartment);

            printf("Enter year of joining: ");
            scanf("%d", &students[i].studentJoinYear);

            printf("Enter student date of birth (dd/mm/yyyy): ");
            scanf("%s", students[i].studentDob);

            printf("Enter student email: ");
            scanf("%s", students[i].studentEmail);

            printf("Enter student enrollment status: ");
            scanf("%s", students[i].studentStatus);

            printf("Enter student course: ");
            scanf(" %[^\n]", students[i].studentCourse);

            printf("✅ Student updated successfully!\n");
            break;
        }
    }

    if (!found) {
        printf("❌ Student with ID %d not found.\n", id);
    }
}

// ------------------- Function to View All Students -------------------
void viewStudents(struct Student students[], int count) {
    if (count == 0) {
        printf("⚠ No students available.\n");
        return;
    }

    printf("\n📋 Student Details:\n");
    for (int i = 0; i < count; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("ID: %d\n", students[i].studentID);
        printf("Name: %s\n", students[i].studentName);
        printf("Gender: %c\n", students[i].studentGender);
        printf("Age: %d\n", students[i].studentAge);
        printf("Address: %s\n", students[i].studentAddress);
        printf("Phone: %s\n", students[i].studentPhone);
        printf("GPA: %.2f\n", students[i].studentGPA);
        printf("Department: %s\n", students[i].studentDepartment);
        printf("Year of Joining: %d\n", students[i].studentJoinYear);
        printf("Date of Birth: %s\n", students[i].studentDob);
        printf("Email: %s\n", students[i].studentEmail);
        printf("Status: %s\n", students[i].studentStatus);
        printf("Course: %s\n", students[i].studentCourse);
    }
}

// ------------------- Function to Save Students to File -------------------
void saveStudents(struct Student students[], int count) {
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("❌ Error saving to file!\n");
        return;
    }

    // Write all students into the file
    for (int i = 0; i < count; i++) {
        fprintf(file, "%d\n", students[i].studentID);
        fprintf(file, "%s\n", students[i].studentName);
        fprintf(file, "%c\n", students[i].studentGender);
        fprintf(file, "%d\n", students[i].studentAge);
        fprintf(file, "%s\n", students[i].studentAddress);
        fprintf(file, "%s\n", students[i].studentPhone);
        fprintf(file, "%.2f\n", students[i].studentGPA);
        fprintf(file, "%s\n", students[i].studentDepartment);
        fprintf(file, "%d\n", students[i].studentJoinYear);
        fprintf(file, "%s\n", students[i].studentDob);
        fprintf(file, "%s\n", students[i].studentEmail);
        fprintf(file, "%s\n", students[i].studentStatus);
        fprintf(file, "%s\n", students[i].studentCourse);
    }

    fclose(file);
    printf("💾 Student data saved to file successfully!\n");
}

// ------------------- Main Function -------------------
int main() {
    struct Student students[MAX_STUDENTS]; // Array to hold students
    int count = 0; // Number of students currently stored
    int choice;

    do {
        // Menu
        printf("\n===== Student Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Remove Student\n");
        printf("3. Update Student\n");
        printf("4. View Students\n");
        printf("5. Save Students\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform user choice
        switch (choice) {
            case 1: addStudent(students, &count); break;
            case 2: removeStudent(students, &count); break;
            case 3: updateStudent(students, count); break;
            case 4: viewStudents(students, count); break;
            case 5: saveStudents(students, count); break;
            case 6: printf("👋 Exiting program...\n"); break;
            default: printf("❌ Invalid choice! Please try again.\n");
        }
    } while (choice != 6);

    return 0;
}