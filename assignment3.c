#include <stdio.h>

int main() {
    /* Number of student records. */
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    /* "w" creates the file and remove's old records before writing. */
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    /* Accept details for three students. */
    printf("--- Enter Details for %d Students ---\n", n);
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);
        printf("Enter Name: ");
        scanf("%49s", name);
        printf("Enter Marks: ");
        scanf("%f", &marks);

        /* Write one student record per line. */
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }
    /* Close after writing to save all records. */
    fclose(file);
    printf("\nAll %d records successfully written to 'class_records.txt'!\n\n", n);

    /* "r" opens class_records.txt for reading. */
    file = fopen("class_records.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    /* Read and print all records. */
    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}
