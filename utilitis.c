#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}
//testing
void print_result(const char* operation, int result) {
    printf("%s Result: %d\n", operation, result);
}