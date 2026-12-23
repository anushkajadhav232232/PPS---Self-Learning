
#include <stdio.h>

int main() {

    // Declare the number of students
    int n = 3;

    // Declare variables to store student information
    int rollNo;
    char name[50];
    float marks;

    // Open the file in write mode to store student records
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display a message before accepting student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Use a for loop to accept details of three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept the roll number of the student
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the name of the student
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the marks of the student
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file using fprintf()
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all student records
    fclose(file);

    // Display confirmation message
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // Reopen the file in read mode to retrieve stored records
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully for reading
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display heading before showing the stored records
    printf("--- Reading Records from class_records.txt ---\n");

    // Declare a character array to temporarily store each line
    char buffer[150];

    // Read the file line by line until the end of file is reached
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display each record on the terminal
        printf("%s", buffer);
    }

    // Close the file after completing the reading operation
    fclose(file);

    // Return zero to indicate successful program execution
    return 0;
}
