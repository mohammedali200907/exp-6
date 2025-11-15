#include <stdio.h>

// Counter function using static storage class
void counter() {
    static int count = 0; // static variable retains value between function calls
    count++;
    printf("Function called %d times.\n", count);
}

int main() {
    printf("Calling counter function multiple times...\n\n");

    counter();
    counter();
    counter();
    counter();

    return 0;
}