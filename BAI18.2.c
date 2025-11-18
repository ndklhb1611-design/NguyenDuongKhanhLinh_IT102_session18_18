#include <stdio.h>

void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5;
    int b = 10;

    swap(&a, &b);

    printf("Gia tri a sau khi swap: %d\n", a);
    printf("Gia tri b sau khi swap: %d\n", b);

    return 0;
}

