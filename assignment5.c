#include <stdio.h>   // Standard Input/Output library: printf, scanf, fopen, fprintf, fgets, fclose

int main() {
    int n = 3;               // Total number of students whose records we will store
    int rollNo;              // Variable to hold one student's roll number
    char name[50];           // Character array (string) to hold one student's name
    float marks;             // Variable to hold one student's marks (decimal value)

    // ---------- STEP 1 : WRITE MULTIPLE RECORDS TO A FILE ----------

    // fopen() opens/creates a file. "w" = write mode (creates new file or erases old content).
    // It returns a FILE pointer which we use to refer to the file later.
    FILE *file = fopen("class_records.txt", "w");

    // If fopen fails, it returns NULL. Always check this to avoid crashes.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;            // Exit the program with an error code
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // A for loop repeats the input/save steps once for each student (i = 0, 1, 2)
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);      // i + 1 so the user sees 1, 2, 3 (not 0, 1, 2)

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);                  // %d reads an integer; & gives the variable's address

        printf("Enter Name: ");
        scanf("%49s", name);                   // %s reads a word (no spaces); 49 prevents overflow

        printf("Enter Marks: ");
        scanf("%f", &marks);                   // %f reads a decimal (float) number

        // fprintf() works like printf() but writes into the file instead of the screen.
        // Each call adds one new line (\n) to the file.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    // fclose() saves and closes the file. Every fopen() needs a matching fclose().
    fclose(file);
    printf("\nAll %d records successfully written to 'class_records.txt'!\n\n", n);

    // ---------- STEP 2: READ ALL RECORDS BACK FROM THE FILE ----------

    // Reopen the same file, this time in read mode ("r")
    file = fopen("class_records.txt", "r");

    // Check again that the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");

    char buffer[150];        // Temporary storage for one line of text read from the file

    // fgets() reads one line at a time into buffer.
    // At the end of the file it returns NULL, which stops the while loop.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);   // Print the line exactly as read (it already contains \n)
    }

    // Close the file again once reading is finished
    fclose(file);

    return 0;                // 0 means the program finished successfully
}
