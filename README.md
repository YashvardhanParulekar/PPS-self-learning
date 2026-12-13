# PPS-self-learning

# 💻 PROGRAMMING THROUGH PROBLEM SOLVING (PPS)
## SELF-LEARNING MODULE — C PROGRAMMING, DEBUGGING & FILE HANDLING

<p align="center">
  <b>Academic Year: 2026–2027</b><br>
  <b>Bachelor of Technology — Artificial Intelligence and Machine Learning</b>
</p>

---

## 📌 1. PROJECT OVERVIEW

Welcome to my **Programming Through Problem Solving (PPS) Self-Learning Module** repository.

This repository has been developed as part of the first-year B.Tech curriculum. It documents the practical implementation of fundamental programming concepts using the C programming language.

The primary objective of this module is to develop a structured understanding of computational problem-solving, logical reasoning, debugging techniques, file management, and source-code documentation.

The assignments progressively introduce programming concepts, beginning with the identification and correction of common programming errors, followed by file input/output operations, multiple-record management, GitHub repository organisation, and AI-assisted code documentation.

The repository also demonstrates the importance of writing readable, maintainable, and logically structured programs.

### Key Areas Covered

- Fundamentals of C programming.
- Identification and correction of syntax errors.
- Logical error detection and debugging.
- Understanding and correcting infinite loops.
- AI-assisted programming and code analysis.
- File handling using standard C library functions.
- Reading and writing data using text files.
- Iterative processing using `for` and `while` loops.
- Handling multiple student records.
- Source-code documentation through comments.
- Version control and GitHub repository management.

---

## 👨‍🎓 2. STUDENT INFORMATION

| Particular | Details |
|---|---|
| Student Name | Yashvardhan Parulekar |
| Roll Number | 75 |
| Degree | Bachelor of Technology |
| Branch | Artificial Intelligence and Machine Learning |
| Course | Programming Through Problem Solving |
| Institution | D. Y. Patil College of Engineering and Technology |
| Academic Year | 2026–2027 |
| Programming Language | C |
| Repository Name | PPS-Self-Learning |

---

## 🎯 3. OBJECTIVES OF THE SELF-LEARNING MODULE

The major objectives of this practical module are:

1. To understand the fundamentals and syntax of the C programming language.
2. To develop logical thinking and computational problem-solving abilities.
3. To identify common programming errors and understand their underlying causes.
4. To explore the application of Artificial Intelligence tools in programming education.
5. To implement file input/output operations for persistent data storage.
6. To understand the relationship between loops and repetitive data processing.
7. To develop programs capable of storing and retrieving multiple records.
8. To improve source-code readability through meaningful comments and documentation.
9. To become familiar with GitHub as a platform for source-code management.
10. To develop the habit of testing, debugging, documenting, and maintaining programs.

---

# 📚 4. ASSIGNMENT 1 — USING AI AS A CODING TUTOR

## 4.1 Introduction

Debugging is an essential stage of software development. It involves identifying, analysing, and correcting errors present in a computer program.

Even a small programming mistake can prevent a program from compiling, produce incorrect results, or cause unexpected execution behaviour.

In this assignment, Artificial Intelligence tools are used as programming assistants to analyse three C programs containing different categories of errors.

The objective is not merely to obtain corrected code, but also to understand why the original code was incorrect and how the correction improves program execution.

### Concepts Studied

- Syntax errors.
- Logical errors.
- Assignment and comparison operators.
- Pointer and address operators.
- Conditional statements.
- Iterative statements.
- Infinite loops.
- AI-assisted debugging.

### AI Prompt Used

> Analyse the following C program carefully. Identify all syntax errors, logical errors, or incorrect programming statements. Explain why each error occurs, provide the corrected source code, and describe how the corrected program behaves during execution.

---

## 4.2 PROGRAM 1A — SYNTAX ERROR DEBUGGING

### Objective

To identify and correct syntax errors and improper variable-address handling in a C program.

### Original Problem

The original program contains two important mistakes:

1. A missing semicolon after the integer declaration.
2. Incorrect usage of `scanf()`, where the address operator `&` is missing.

### Incorrect Code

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

### Error Analysis

**Error 1: Missing semicolon**

C requires a semicolon at the end of a variable declaration statement.

Incorrect:
```c
int age
```

Correct:
```c
int age;
```

**Error 2: Incorrect scanf() argument**

The `scanf()` function requires the memory address of the variable where the input value must be stored.

Incorrect:
```c
scanf("%d", age);
```

Correct:
```c
scanf("%d", &age);
```

The address operator `&` provides the memory address of the variable.

### Corrected Program — assignment1_a.c

```c
#include <stdio.h>

int main() {

    // Declare an integer variable to store age
    int age;

    // Display an input message
    printf("Enter your age: ");

    // Accept the user's age
    scanf("%d", &age);

    // Display the entered value
    printf("Your age is %d\n", age);

    return 0;
}
```

### Expected Output

```text
Enter your age: 18
Your age is 18
```

### Learning Outcome

This program demonstrates the importance of correct statement termination and proper memory-address handling during input operations.

---

## 4.3 PROGRAM 1B — LOGICAL ERROR DEBUGGING

### Objective

To understand the difference between the assignment operator and relational comparison operators in conditional statements.

### Original Problem

The original program uses the assignment operator `=` inside an `if` condition instead of checking whether the student's marks meet the passing threshold.

### Incorrect Code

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

### Error Analysis

The expression:

```c
if (marks = 40)
```

assigns the value `40` to the variable `marks`.

It does not compare the existing value of `marks` with 40.

In C programming:

- `=` is the assignment operator.
- `==` is the equality comparison operator.
- `>=` checks whether a value is greater than or equal to another value.

Since the intended condition is to determine whether a student has obtained at least 40 marks, the correct operator is `>=`.

### Corrected Program — assignment1_b.c

```c
#include <stdio.h>

int main() {

    // Store the student's marks
    int marks = 35;

    // Display the result-checking message
    printf("Checking student result...\n");

    // Check whether the marks meet the passing criteria
    if (marks >= 40) {

        printf("Student has passed!\n");

    } else {

        printf("Student has failed.\n");

    }

    return 0;
}
```

### Expected Output

```text
Checking student result...
Student has failed.
```

### Learning Outcome

This program explains how conditional expressions control the execution of a program. It also highlights why choosing the correct operator is essential for obtaining accurate logical results.

---

## 4.4 PROGRAM 1C — INFINITE LOOP DEBUGGING

### Objective

To identify and correct an infinite loop caused by an incorrectly updated loop-control variable.

### Original Problem

The original program uses a `while` loop to perform a countdown. However, the variable `count` is incremented instead of decremented.

As a result, the loop condition remains true and the program does not reach its intended termination point.

### Incorrect Code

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

### Error Analysis

The loop condition is:

```c
while (count > 0)
```

The variable starts at 5. However, the statement:

```c
count++;
```

increases its value during every iteration.

Therefore, the condition remains true instead of eventually becoming false.

The correction is to decrement the variable using:

```c
count--;
```

### Corrected Program — assignment1_c.c

```c
#include <stdio.h>

int main() {

    // Initialise the countdown variable
    int count = 5;

    printf("Starting countdown:\n");

    // Continue until the counter reaches zero
    while (count > 0) {

        // Display the current counter value
        printf("Count: %d\n", count);

        // Decrease the counter after every iteration
        count--;

    }

    // Display completion message
    printf("Done!\n");

    return 0;
}
```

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

### Learning Outcome

This program demonstrates the importance of loop-control variables, termination conditions, and correct increment or decrement operations.

---

## 4.5 COMPARATIVE ANALYSIS OF DEBUGGING ERRORS

| Program | Error Category | Identified Mistake | Correction |
|---|---|---|---|
| 1A | Syntax and input error | Missing semicolon and missing address operator | Added `;` and `&age` |
| 1B | Logical error | Assignment operator used in condition | Replaced with `>=` |
| 1C | Infinite loop | Incorrect increment operation | Replaced `count++` with `count--` |

### Overall Observation

The three programs demonstrate that programming errors can occur at different stages of development.

Syntax errors affect the structure of the source code, logical errors affect the correctness of the intended operations, and loop-control errors can prevent a program from terminating as expected.

AI-assisted analysis provides an additional way to examine these problems, but the suggested corrections must still be understood and tested.

---

# 📂 5. ASSIGNMENT 2 — WRITING AND READING THE FIRST FILE

## 5.1 Introduction

File handling is an important feature of C programming that enables a program to store information permanently in secondary storage.

Unlike ordinary variables, whose values generally exist only during program execution, files allow information to remain available even after the program terminates.

In this assignment, a C program is developed to accept a student's roll number and name, store the information in a text file named `student.txt`, and retrieve the saved information for display.

### Objective

To understand basic file input/output operations using standard C library functions.

### Concepts Used

- File pointers.
- File opening and closing.
- Write mode and read mode.
- `fopen()`.
- `fprintf()`.
- `fgets()`.
- `fclose()`.
- File-opening error handling.

## 5.2 Program Workflow

**Step 1 — Variable Declaration**

The program declares variables to store the student's roll number and name.

**Step 2 — Opening the File**

The `fopen()` function opens `student.txt` in write mode using `"w"`.

If the file does not exist, it is created. If it already exists, its previous contents are replaced.

**Step 3 — Accepting Information**

The user enters the roll number and name through the keyboard.

**Step 4 — Writing Information**

The `fprintf()` function writes the entered information into the file.

**Step 5 — Closing the File**

The `fclose()` function closes the file after writing.

**Step 6 — Reading Information**

The file is reopened using read mode `"r"`. The `fgets()` function retrieves the stored information.

**Step 7 — Displaying the Result**

The retrieved information is displayed on the terminal.

## 5.3 Complete C Program — assignment2.c

```c
#include <stdio.h>

int main() {

    // Declare variables for student information
    int rollNo;
    char name[50];

    // Declare a file pointer
    FILE *file;

    // Accept student roll number
    printf("Enter your Roll Number: ");
    scanf("%d", &rollNo);

    // Accept student name
    printf("Enter your Name: ");
    scanf("%49s", name);

    // Open the file in write mode
    file = fopen("student.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {

        printf("Error opening file for writing!\n");

        return 1;
    }

    // Write student details into the file
    fprintf(file, "Student Roll Number: %d\n", rollNo);
    fprintf(file, "Student Name: %s\n", name);

    // Close the file after writing
    fclose(file);

    printf("\nData successfully written to student.txt!\n");

    // Reopen the file in read mode
    file = fopen("student.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {

        printf("Error opening file for reading!\n");

        return 1;
    }

    // Declare a buffer to store file contents
    char buffer[100];

    printf("\n--- Reading from student.txt ---\n");

    // Read and display the contents line by line
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        printf("%s", buffer);

    }

    // Close the file after reading
    fclose(file);

    return 0;
}
```

### Expected Output

```text
Enter your Roll Number: 75
Enter your Name: Yashvardhan

Data successfully written to student.txt!

--- Reading from student.txt ---
Student Roll Number: 75
Student Name: Yashvardhan
```

### Important File Handling Functions

| Function | Purpose |
|---|---|
| `fopen()` | Opens or creates a file |
| `fprintf()` | Writes formatted information into a file |
| `fgets()` | Reads a line from a file |
| `fclose()` | Closes an opened file |
| `NULL` | Indicates an unsuccessful file opening or absence of further input |

### File Modes

| Mode | Description |
|---|---|
| `"r"` | Opens an existing file for reading |
| `"w"` | Opens a file for writing and replaces existing contents |
| `"a"` | Opens a file for appending information |

### Learning Outcome

This assignment introduces the fundamentals of persistent data storage. It demonstrates how information can be transferred between a C program and an external text file through standard file-handling functions.

---

# 📑 6. ASSIGNMENT 3 — STORING MULTIPLE STUDENT RECORDS

## 6.1 Introduction

In practical applications, programs frequently need to process information belonging to multiple individuals or entities.

Managing each record separately would be inefficient. Therefore, loops and file-handling techniques can be combined to automate repetitive data-entry and storage operations.

This assignment extends the concepts introduced in Assignment 2 by developing a program that accepts information for three students and stores all records in a single text file named `class_records.txt`.

The program then retrieves the stored records and displays them on the terminal.

### Objective

To implement multiple-record storage and retrieval using loops and file-handling functions in C.

### Concepts Used

- `for` loop.
- `while` loop.
- Integer and floating-point variables.
- Character arrays.
- File pointers.
- `fopen()`.
- `fprintf()`.
- `fgets()`.
- `fclose()`.
- Sequential data processing.

## 6.2 Program Algorithm

1. Start the program.
2. Declare the required variables.
3. Set the number of students to three.
4. Open `class_records.txt` in write mode.
5. Check whether the file has opened successfully.
6. Execute a `for` loop three times.
7. Accept the roll number, name, and marks of each student.
8. Store each student's details in the file using `fprintf()`.
9. Close the file after completing the data-entry process.
10. Reopen the same file in read mode.
11. Read the stored records using `fgets()`.
12. Display all records on the terminal.
13. Close the file.
14. Stop the program.

## 6.3 Complete C Program — assignment3.c

```c
#include <stdio.h>

int main() {

    // Declare the total number of student records
    int n = 3;

    // Declare variables for student details
    int rollNo;
    char name[50];
    float marks;

    // Declare a file pointer
    FILE *file;

    // Open the file in write mode
    file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {

        printf("Error opening file for writing!\n");

        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Collect and store information for three students
    for (int i = 1; i <= n; i++) {

        printf("\nEnter details of Student %d\n", i);

        // Accept roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write the student's information into the file
        fprintf(file,
                "Student %d\nRoll Number: %d\nName: %s\nMarks: %.2f\n\n",
                i, rollNo, name, marks);
    }

    // Close the file after completing all entries
    fclose(file);

    printf("\nAll student records saved successfully!\n");

    // Reopen the file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {

        printf("Error opening file for reading!\n");

        return 1;
    }

    // Create a buffer to store each line
    char buffer[150];

    printf("\n========== STORED STUDENT RECORDS ==========\n");

    // Read and display all records
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        printf("%s", buffer);

    }

    // Close the file after reading
    fclose(file);

    return 0;
}
```

### Expected Output

```text
--- Enter Details for 3 Students ---

Enter details of Student 1
Enter Roll Number: 75
Enter Name: Yashvardhan
Enter Marks: 85

Enter details of Student 2
Enter Roll Number: 76
Enter Name: Rahul
Enter Marks: 78

Enter details of Student 3
Enter Roll Number: 77
Enter Name: Amit
Enter Marks: 91

All student records saved successfully!

========== STORED STUDENT RECORDS ==========

Student 1
Roll Number: 75
Name: Yashvardhan
Marks: 85.00

Student 2
Roll Number: 76
Name: Rahul
Marks: 78.00

Student 3
Roll Number: 77
Name: Amit
Marks: 91.00
```

### Explanation of Important Programming Concepts

**1. For Loop**

The `for` loop is used to repeat the data-entry process three times.

```c
for (int i = 1; i <= n; i++)
```

The variable `i` controls the number of iterations.

**2. File Writing**

The `fprintf()` function writes the information of each student into the text file.

**3. File Reading**

The `fgets()` function reads the stored information line by line.

**4. While Loop**

The `while` loop continues reading until the end of the file is reached.

**5. File Closing**

The `fclose()` function releases the file resource after the read or write operation is completed.

### Learning Outcome

This assignment demonstrates how loops can simplify repetitive operations and how file handling can be used to maintain multiple records in an organised manner.

It also introduces the concept of sequential record processing, which is useful in applications such as student databases, employee records, and basic information-management systems.

---

# 🌐 7. ASSIGNMENT 4 — GITHUB REPOSITORY CREATION AND VERSION CONTROL

## 7.1 Introduction

GitHub is a web-based platform used for hosting, organising, and managing software development projects.

It provides a central location where developers can store source code, maintain project documentation, and track changes made to files over time.

This assignment introduces the basic GitHub workflow through the creation of a public repository named `PPS-Self-Learning`.

### Objective

To understand the fundamentals of repository creation, source-code uploading, README documentation, and commit history management.

### Repository Details

| Particular | Information |
|---|---|
| Repository Name | PPS-Self-Learning |
| Description | C Programming & Problem Solving Self-Learning Module |
| Visibility | Public |
| Primary Language | C |
| Documentation | Markdown |
| Platform | GitHub |

## 7.2 Steps Followed to Create the Repository

**Step 1: Access GitHub**

Open GitHub and sign in to the account.

**Step 2: Create a New Repository**

Select the `+` icon and choose the New Repository option.

**Step 3: Configure Repository Details**

Enter the repository name as:

```text
PPS-Self-Learning
```

Set the repository visibility to Public and select the option to initialise it with a README file.

**Step 4: Upload Source Files**

Use the following option:

```text
Add file → Upload files
```

Upload the completed C source files:

- `assignment1.c` or the three separate debugging files.
- `assignment2.c`
- `assignment3.c`
- `assignment5.c`

The three debugging programs may be maintained as separate files named `assignment1_a.c`, `assignment1_b.c`, and `assignment1_c.c`.

**Step 5: Commit Changes**

Enter a descriptive commit message, such as:

```text
Add PPS assignments and C source programs
```

Select Commit Changes to save the uploaded files.

## 7.3 Important GitHub Terminology

| Term | Explanation |
|---|---|
| Repository | A central project space used to store files and documentation |
| Commit | A recorded change made to a repository |
| README.md | The primary documentation file of a repository |
| Version Control | A system for tracking changes to project files |
| Public Repository | A repository accessible to other users |
| Source Code | The human-readable instructions written in a programming language |

## 7.4 Repository Organisation

The recommended file structure is:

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
├── assignment3.c
├── assignment5.c
│
├── student.txt
└── class_records.txt
```

The two text files are generated when the corresponding programs execute successfully. They can be included in the repository if required.

### Deliverables

- Public GitHub repository.
- Uploaded C source files.
- Updated README.md documentation.
- Screenshot of the repository homepage.
- Screenshot of the commit history.

### Learning Outcome

This assignment introduces the fundamentals of version control and project organisation. It demonstrates how source code and documentation can be maintained in a central repository and how commits provide a record of project development.

---

# 🤖 8. ASSIGNMENT 5 — AI CODE DOCUMENTATION AND FINAL GITHUB UPDATE

## 8.1 Introduction

Documentation is an important part of software development because it improves the readability, maintainability, and understandability of source code.

A program may execute correctly, but without meaningful comments and explanations, understanding its internal logic can become difficult.

In this assignment, the program developed in Assignment 3 is taken as the base program. An AI tool is used to improve its documentation by adding explanatory comments to the source code.

The documented version is saved as `assignment5.c`, tested, and uploaded to the GitHub repository.

### Objective

To understand the importance of code documentation and use AI assistance to improve the readability of an existing C program.

### AI Prompt Used

> Review the following C program and improve its documentation by adding meaningful comments. Explain the purpose of the variables, file-handling functions, loops, conditional statements, and major execution steps. Preserve the original functionality and programming logic. Ensure that the resulting program remains compilable and suitable for a beginner-level C programming assignment.

## 8.2 Fully Documented C Program — assignment5.c

```c
#include <stdio.h>

int main() {

    /*
       PROGRAM: MULTIPLE STUDENT RECORD MANAGEMENT

       PURPOSE:
       This program accepts the roll number, name, and marks
       of three students.

       The collected information is stored in a text file
       named class_records.txt.

       After completing the writing operation, the program
       reopens the file and displays all stored records.
    */

    // Define the total number of students
    int n = 3;

    // Declare variables to store student information
    int rollNo;
    char name[50];
    float marks;

    // Declare a file pointer for file operations
    FILE *file;

    /*
       STEP 1: OPEN THE FILE IN WRITE MODE

       The fopen() function opens class_records.txt.

       The "w" mode creates the file if it does not exist.
       If the file already exists, its previous contents
       are replaced.
    */

    file = fopen("class_records.txt", "w");

    // Verify successful file opening
    if (file == NULL) {

        printf("Error opening file for writing!\n");

        return 1;
    }

    // Display the number of records to be entered
    printf("--- Enter Details for %d Students ---\n", n);

    /*
       STEP 2: ACCEPT AND STORE STUDENT RECORDS

       The for loop executes three times because n = 3.

       During each iteration, the program accepts:
       1. Student roll number
       2. Student name
       3. Student marks

       The fprintf() function stores the information
       directly inside the text file.
    */

    for (int i = 1; i <= n; i++) {

        printf("\nEnter details of Student %d\n", i);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        /*
           Write the current student's information
           into class_records.txt.

           %.2f displays marks with two decimal places.
        */

        fprintf(file,
                "Student %d\nRoll Number: %d\nName: %s\nMarks: %.2f\n\n",
                i, rollNo, name, marks);
    }

    /*
       STEP 3: CLOSE THE FILE

       The fclose() function closes the file after
       all three records have been stored.
    */

    fclose(file);

    printf("\nAll student records saved successfully!\n");

    /*
       STEP 4: REOPEN THE FILE IN READ MODE

       The "r" mode is used to retrieve information
       that was previously stored in the file.
    */

    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {

        printf("Error opening file for reading!\n");

        return 1;
    }

    // Declare a character array to temporarily store each line
    char buffer[150];

    // Display a heading before showing the stored records
    printf("\n========== STORED STUDENT RECORDS ==========\n");

    /*
       STEP 5: READ AND DISPLAY THE FILE CONTENTS

       The fgets() function reads one line at a time.

       The while loop continues until fgets() returns NULL,
       indicating that no more lines are available.
    */

    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the retrieved line
        printf("%s", buffer);
    }

    /*
       STEP 6: CLOSE THE FILE

       Close the file after completing the reading operation.
    */

    fclose(file);

    // Indicate successful program termination
    return 0;
}
```

## 8.3 Improvements Introduced Through Documentation

| Area | Improvement |
|---|---|
| Program Introduction | Added a description of the program's purpose |
| Variable Declaration | Explained the role of each variable |
| File Operations | Documented opening, writing, reading, and closing |
| Loops | Explained the purpose of the `for` and `while` loops |
| Conditional Statements | Explained file-opening error checks |
| Data Storage | Clarified how `fprintf()` stores student records |
| Data Retrieval | Explained how `fgets()` retrieves information |
| Readability | Added structured comments and descriptive sections |

### Learning Outcome

This assignment demonstrates that documentation is not merely an additional part of programming; it is an important practice that makes source code easier to understand, review, test, and maintain.

It also demonstrates how AI tools can assist with code explanation and documentation while preserving the original program's functionality.

---

# 🧪 9. PROGRAM TESTING AND VERIFICATION

Testing is an essential stage of program development. Each program should be compiled and executed to verify that it behaves according to the intended requirements.

The following verification checklist can be used during practical execution.

| Program | Verification Criteria |
|---|---|
| Assignment 1A | Correctly accepts and displays an integer |
| Assignment 1B | Correctly identifies whether marks meet the 40-mark threshold |
| Assignment 1C | Performs a countdown and terminates |
| Assignment 2 | Writes student information into `student.txt` and reads it back |
| Assignment 3 | Stores three student records and displays all records |
| Assignment 5 | Executes the documented version with the same core functionality |

### Compilation and Execution

If GCC is installed, compile an individual source file using:

```bash
gcc assignment2.c -o assignment2
```

Execute it using:

```bash
./assignment2
```

For Windows Command Prompt:

```bash
gcc assignment2.c -o assignment2.exe
assignment2.exe
```

Replace `assignment2.c` with the required source filename when testing another program.

### Testing Guidelines

1. Verify that the source code compiles without errors.
2. Enter valid input values.
3. Check whether the displayed output is correct.
4. Confirm that the text files are created.
5. Verify that the stored information can be retrieved.
6. Check that the program terminates normally.
7. Capture screenshots of successful execution for the final report.

**Note:** The expected outputs shown in this README are illustrative examples. Actual execution screenshots should be captured after running the programs.

---

# 📈 10. OVERALL LEARNING OUTCOMES

The completion of this self-learning module contributes to the development of the following technical competencies:

### Programming Fundamentals

- Understanding the basic structure of a C program.
- Working with variables, data types, and operators.
- Implementing conditional and iterative statements.
- Understanding the role of functions from the standard library.

### Debugging and Problem-Solving

- Identifying syntax errors.
- Recognising incorrect logical expressions.
- Understanding loop termination conditions.
- Applying systematic debugging techniques.
- Evaluating AI-generated programming suggestions.

### File Management

- Creating and opening text files.
- Writing formatted information into files.
- Reading stored information.
- Managing file pointers.
- Handling file-opening errors.

### Documentation and Version Control

- Writing explanatory source-code comments.
- Maintaining a structured project directory.
- Creating a GitHub repository.
- Uploading source files.
- Maintaining commit history.
- Preparing technical project documentation.

---

# 🧠 11. ROLE OF ARTIFICIAL INTELLIGENCE IN PROGRAMMING

Artificial Intelligence tools can support programming education by providing explanations, identifying potential errors, and suggesting improvements to source code.

Throughout this module, AI assistance is applied in two major ways.

**1. AI-Assisted Debugging**

AI tools are used to examine incorrect programs and explain the reasons behind syntax errors, logical errors, and faulty loop behaviour.

**2. AI-Assisted Documentation**

AI is used to improve the readability of the multiple-record file-handling program by adding structured comments and explanations.

However, AI-generated code should not be accepted without verification. A programmer must understand the proposed changes, review the logic, and test the resulting program.

The effective use of AI therefore involves combining automated assistance with independent reasoning and practical verification.

---

# 🏁 12. CONCLUSION AND PERSONAL REFLECTION

The PPS Self-Learning Module provided an opportunity to explore fundamental programming concepts through practical implementation and structured problem-solving activities.

The assignments helped develop an understanding of syntax correction, logical debugging, loop control, file input/output operations, and multiple-record processing using the C programming language.

The integration of Artificial Intelligence tools introduced an additional approach to debugging and source-code documentation. It also highlighted the importance of critically evaluating AI-generated suggestions rather than relying on them without understanding.

Furthermore, the GitHub assignment introduced the fundamentals of repository management, version control, and technical documentation.

Overall, this module strengthened my foundational programming knowledge and provided practical exposure to concepts that are relevant to software development, computer science, and Artificial Intelligence and Machine Learning.

---

# 🔗 13. GITHUB REPOSITORY INFORMATION

| Particular | Details |
|---|---|
| Repository Name | PPS-Self-Learning |
| Repository Description | C Programming & Problem Solving Self-Learning Module |
| Visibility | Public |
| Main Language | C |
| Documentation Format | Markdown |
| Academic Year | 2026–2027 |

### Repository Link

Replace `YOUR-USERNAME` with your actual GitHub username.

```text
https://github.com/YOUR-USERNAME/PPS-Self-Learning
```

---

## 📋 14. FINAL SUBMISSION CHECKLIST

- [ ] Assignment 1A corrected source code.
- [ ] Assignment 1B corrected source code.
- [ ] Assignment 1C corrected source code.
- [ ] Assignment 2 complete source code.
- [ ] Assignment 3 complete source code.
- [ ] Assignment 5 fully documented source code.
- [ ] All programs compiled and tested.
- [ ] GitHub repository created with Public visibility.
- [ ] Source files uploaded to GitHub.
- [ ] README.md updated.
- [ ] Repository homepage screenshot captured.
- [ ] Commit history screenshot captured.
- [ ] Program output screenshots captured.
- [ ] Final PDF report prepared separately.

---

<p align="center">
  <b>PROGRAMMING THROUGH PROBLEM SOLVING</b><br>
  <i>Learn • Analyse • Debug • Implement • Document</i>
</p>

**Submitted by:** Yashvardhan Parulekar  
**Roll Number:** 75  
**Branch:** Artificial Intelligence and Machine Learning  
**Institution:** D. Y. Patil College of Engineering and Technology  
**Academic Year:** 2026–2027
