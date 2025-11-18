#include <stdio.h>

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("Phan tu thu %d: %d\n", i, *(arr + i));
    }
}

int main() {
    int myArray[] = {3, 7, 10, 22, 5};
    int n = sizeof(myArray) / sizeof(myArray[0]);

    printArray(myArray, n);

    return 0;
}

