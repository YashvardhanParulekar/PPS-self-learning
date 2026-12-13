#include <stdio.h>

/*
Problem: Print countdown from 5 to 1, then print Done.
Error: count++ keeps count positive and creates an infinite loop.
*/
int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);

        /* Error fixed : count-- ends the loop. */
        count--;
    }

    printf("Done!\n");

    return 0;
}
