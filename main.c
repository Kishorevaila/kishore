#include <stdio.h>

int add(int a, int b);
int subtract(int a, int b);
void print_result(const char* operation, int result);

int main() {
    int a = 10;
    int b = 5;

    int sum = add(a, b);
    int diff = subtract(a, b);

    print_result("Addition", sum);
    print_result("Subtraction", diff);

    return 0;
}//testing
