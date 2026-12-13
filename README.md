
# 💻 PROGRAMMING THROUGH PROBLEM SOLVING (PPS)
## SELF-LEARNING MODULE – C PROGRAMMING & PROBLEM SOLVING

Welcome to my **PPS Self-Learning Module** repository. This project demonstrates practical implementation of C programming concepts, AI-assisted debugging, file handling, iterative programming, and GitHub version control.

The objective is to develop strong programming fundamentals through practical assignments, error analysis, code correction, and systematic documentation.

---

# 🧑‍🎓 STUDENT DETAILS

| Particulars | Details |
|---|---|
| **Student Name** | Yashvardhan Parulekar |
| **Roll Number** | 75 |
| **Course** | B.Tech – Artificial Intelligence and Machine Learning |
| **Subject** | Programming Through Problem Solving (PPS) |
| **College** | D. Y. Patil College of Engineering and Technology |
| **Academic Year** | 2026–2027 |
| **Programming Language** | C |

---

# 🎯 PROJECT OBJECTIVES

- Understand the fundamentals of C programming.
- Identify and correct syntax and logical errors.
- Understand infinite loops and loop termination.
- Explore AI-assisted programming and debugging.
- Implement file input/output operations.
- Store and retrieve multiple student records.
- Understand GitHub repositories and version control.
- Develop professional programming documentation.

---

# 📚 ASSIGNMENT 1 – USING AI AS A CODING TUTOR

**Objective:** To use AI tools such as ChatGPT and Claude to identify, analyse, and correct common programming errors.

## 1(A) Syntax Error Debugging

### Original Code (Incorrect)

```c
#include <stdio.h>

int main() {
    int age

    printf("Enter your age: ");
    scanf("%d", age);

    printf("Your age is %d\n", age);

    return 0;
}
```

### Errors Identified

1. Missing semicolon after `int age`.
2. Incorrect use of `scanf()`.
3. Missing address operator `&` before the variable.

### Corrected Code

```c
#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Your age is %d\n", age);

    return 0;
}
```

### Explanation

- Added the missing semicolon.
- Used `&age` to pass the memory address of the variable.
- Corrected the input operation.

### Expected Output

```text
Enter your age: 18
Your age is 18
```

**Learning Outcome:** Understood variable declarations, syntax rules, and address operators.

---

## 1(B) Logical Error Debugging

### Original Code (Incorrect)

```c
#include <stdio.h>

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks = 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
```

### Errors Identified

1. Assignment operator `=` used instead of a comparison operator.
2. The value of `marks` gets modified.
3. The condition evaluates as true because 40 is non-zero.
4. The program produces an incorrect result.

### Corrected Code

```c
#include <stdio.h>

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
```

### Explanation

- Replaced the incorrect assignment operation with `>=`.
- Implemented the correct passing condition.
- Students scoring 40 or above are considered passed.

### Expected Output

```text
Checking student result...
Student has failed.
```

**Learning Outcome:** Understood assignment operators, relational operators, and conditional statements.

---

## 1(C) Infinite Loop Debugging

### Original Code (Incorrect)

```c
#include <stdio.h>

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count++;
    }

    printf("Done!\n");

    return 0;
}
```

### Errors Identified

1. The counter starts at 5.
2. The loop checks whether the counter is greater than zero.
3. The increment operator continuously increases the counter.
4. The termination condition is never reached during normal execution.

### Corrected Code

```c
#include <stdio.h>

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");

    return 0;
}
```

### Explanation

- Replaced `count++` with `count--`.
- The counter decreases after each iteration.
- The loop terminates when the counter reaches zero.

### Expected Output

```text
Starting countdown:
Count: 5
Count: 4
Count: 3
Count: 2
Count: 1
Done!
```

**Learning Outcome:** Understood loop control, decrement operators, and termination conditions.

---

# 📂 ASSIGNMENT 2 – WRITING AND READING YOUR FIRST FILE

## Program 2: Basic File Handling

**Objective:** To create a C program that accepts student information, stores it in a text file, and retrieves the stored information.

### Source Code – assignment2.c

```c
#include <stdio.h>

int main() {
    int rollNo;
    char name[50];

    // Open file in write mode
    FILE *file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Accept student information
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    // Write information into the file
    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);

    // Close the file
    fclose(file);

    printf("Data successfully written to student.txt!\n\n");

    // Reopen file in read mode
    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read and display stored information
    printf("--- Reading from student.txt ---\n");

    char buffer[100];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}
```

### Explanation

1. `FILE *file` creates a file pointer.
2. `fopen()` opens the file.
3. `"w"` represents write mode.
4. `fprintf()` writes student information.
5. `fclose()` closes the file.
6. `"r"` opens the file in read mode.
7. `fgets()` retrieves the stored information.

### Expected Output

```text
Enter Roll Number: 75
Enter Name: Yashvardhan

Data successfully written to student.txt!

--- Reading from student.txt ---
Roll Number: 75
Name: Yashvardhan
```

### Important Functions

| Function | Purpose |
|---|---|
| `fopen()` | Opens or creates a file |
| `fprintf()` | Writes formatted information |
| `fgets()` | Reads a line from a file |
| `fscanf()` | Reads formatted information |
| `fclose()` | Closes an opened file |

### Learning Outcome

Learned file creation, writing, reading, file pointers, and persistent data storage.

---

# 📂 ASSIGNMENT 3 – STORING MULTIPLE RECORDS IN A FILE

## Program 3: Multiple Student Record Management

**Objective:** To accept, store, and retrieve information belonging to three students using loops and file handling.

### Source Code – assignment3.c

```c
#include <stdio.h>

int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Accept details of three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Store information in the file
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    printf("\nAll 3 records successfully written to class_records.txt!\n\n");

    // Reopen file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");

    char buffer[150];

    // Read records until the end of the file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}
```

### Explanation

- A `for` loop accepts information for three students.
- `fprintf()` stores each student's record.
- All records are saved in `class_records.txt`.
- The file is reopened in read mode.
- `fgets()` retrieves records line by line.
- A `while` loop displays all stored information.

### Expected Output

```text
--- Enter Details for 3 Students ---

Student 1:
Enter Roll Number: 75
Enter Name: Yashvardhan
Enter Marks: 85

Student 2:
Enter Roll Number: 76
Enter Name: Rahul
Enter Marks: 90

Student 3:
Enter Roll Number: 77
Enter Name: Amit
Enter Marks: 88

All 3 records successfully written to class_records.txt!

--- Reading Records from class_records.txt ---
Roll: 75 | Name: Yashvardhan | Marks: 85.00
Roll: 76 | Name: Rahul | Marks: 90.00
Roll: 77 | Name: Amit | Marks: 88.00
```

### Learning Outcome

Understood iterative programming, multiple-record management, sequential file storage, and file retrieval.

---

# 🤖 ASSIGNMENT 5 – AI CODE DOCUMENTATION AND FINAL INTEGRATION

## Program 5: Fully Commented File-Handling Program

**Objective:** To improve source-code readability and maintainability using AI-assisted code documentation.

### AI Prompt Used

"Please add clear, professional, line-by-line comments to this C file-handling code so a beginner engineering student can easily understand every function like fopen, fprintf, fgets, and fclose."

### Source Code – assignment5.c

```c
#include <stdio.h>

int main() {

    // Declare variables for student information
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open the file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display the number of student records
    printf("--- Enter Details for %d Students ---\n", n);

    // Accept information for three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept student marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write the record into the file
        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing
    fclose(file);

    printf("\nAll 3 records successfully written to class_records.txt!\n\n");

    // Reopen the file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display the reading section heading
    printf("--- Reading Records from class_records.txt ---\n");

    // Declare a buffer to temporarily store each line
    char buffer[150];

    // Read the file line by line until EOF
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the retrieved record
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(file);

    // Return zero to indicate successful execution
    return 0;
}
```

### Improvements and Corrections

1. Added meaningful comments throughout the program.
2. Improved indentation and code organisation.
3. Used correct variable addresses in `scanf()`.
4. Included file-opening error checks.
5. Used appropriate file modes.
6. Ensured that files are closed after operations.
7. Used bounded string input with `%49s`.
8. Improved overall code readability.

### Expected Output

```text
--- Enter Details for 3 Students ---

Student 1:
Enter Roll Number: 75
Enter Name: Yashvardhan
Enter Marks: 85

Student 2:
Enter Roll Number: 76
Enter Name: Rahul
Enter Marks: 90

Student 3:
Enter Roll Number: 77
Enter Name: Amit
Enter Marks: 88

All 3 records successfully written to class_records.txt!

--- Reading Records from class_records.txt ---
Roll: 75 | Name: Yashvardhan | Marks: 85.00
Roll: 76 | Name: Rahul | Marks: 90.00
Roll: 77 | Name: Amit | Marks: 88.00
```

### Learning Outcome

Understood the importance of AI-assisted documentation, code readability, debugging, and maintainable programming practices.

---

# 🛠️ TECHNOLOGIES AND TOOLS USED

| Technology / Tool | Purpose |
|---|---|
| C Programming Language | Program development |
| ChatGPT / Claude | AI-assisted debugging and documentation |
| Programiz | Online C compilation |
| OnlineGDB | Code execution and testing |
| Visual Studio Code | Source-code editing |
| GitHub | Repository management |
| Markdown | Documentation |

---

# 📁 REPOSITORY STRUCTURE

```text
PPS-Self-Learning/
│
├── README.md
│
├── assignment1_a.c
├── assignment1_b.c
├── assignment1_c.c
│
├── assignment2.c
│
├── assignment3.c
│
└── assignment5.c
```

---

# 📖 KEY TECHNICAL CONCEPTS LEARNED

1. Variables and data types.
2. Input and output functions.
3. Conditional statements.
4. Assignment and relational operators.
5. For loops and while loops.
6. Increment and decrement operators.
7. File pointers.
8. File opening and closing.
9. Reading and writing text files.
10. Error identification and debugging.
11. AI-assisted programming.
12. GitHub commits and version control.
13. Source-code documentation.

---

# 📸 PROJECT VERIFICATION AND SUBMISSION

The final submission includes:

- Corrected source codes for Assignment 1.
- AI prompts and explanations of identified errors.
- Assignment 2 source code and execution screenshots.
- Assignment 3 source code and execution screenshots.
- GitHub repository homepage screenshot.
- GitHub commit history screenshot.
- Fully commented Assignment 5 source code.
- Successful program execution screenshots.
- Final learning reflection.

---

# 🎓 CONCLUSION AND LEARNING REFLECTION

This self-learning module provided valuable practical exposure to fundamental C programming concepts and structured problem-solving techniques.

Through the debugging assignments, I developed an understanding of syntax errors, logical errors, and infinite loops. The file-handling assignments introduced me to persistent data storage and the management of multiple student records using iterative structures.

Furthermore, AI-assisted documentation demonstrated how artificial intelligence can support code comprehension, debugging, and maintainability. Working with GitHub also introduced me to repository management, version control, and professional software documentation practices.

Overall, this module strengthened my programming fundamentals and provided a practical foundation for future development in computer science and artificial intelligence.

---

**Project:** PPS Self-Learning Module  
**Student:** Yashvardhan Parulekar  
**Roll Number:** 75  
**Academic Year:** 2026–2027
