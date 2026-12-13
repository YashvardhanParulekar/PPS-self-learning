#include <stdio.h>

/*
Problem: Check whether the student passed or failed.
Error: = assigns marks instead of comparing the result.
*/
int main() {
    int marks = 35;

    printf("Checking student result...\n");

    /* Error fixed : >= compares marks with 40. */
    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
