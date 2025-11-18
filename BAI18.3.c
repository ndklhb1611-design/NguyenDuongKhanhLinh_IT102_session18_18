#include <stdio.h>

void addNumbers(int *a, int *b, int *result) {
    *result = *a + *b;
}

int main() {
    int num1 = 12, num2 = 8;
    int sum;

    addNumbers(&num1, &num2, &sum);

    printf("Tong hai so la: %d\n", sum);

    return 0;
}

