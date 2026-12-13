#include <stdio.h>

int main() {
    /* Store student details. */
    int rollNo;
    char name[50];

    /* "w" creates the file and remove's old data before writing. */
    FILE *file = fopen("student.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    /* Read roll number and name. */
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf("%49s", name);

    /* Write student details to the file. */
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);
    /* Close the file after writing so data is saved. */
    fclose(file);
    printf("Data successfully written to 'student.txt'!\n\n");

    /* "r" opens student.txt only for reading. */
    file = fopen("student.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    /* Read and print each line. */
    printf("--- Reading from student.txt ---\n");
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}
