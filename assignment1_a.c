#include <stdio.h>

/*
Problem: Read age and print it.
Error: Missing semicolon after int age and missing & before age in scanf.
*/
int main() {
    /* Error fixed : semicolon added. */
    int age;

    printf("Enter your age: ");

    /* Error fixed: &age passed to scanf. */
    scanf("%d", &age);

    printf("Your age is %d\n", age);

    return 0;
}
