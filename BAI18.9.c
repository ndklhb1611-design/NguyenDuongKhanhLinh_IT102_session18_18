#include <stdio.h>

void insertElement(int arr[], int *size, int value, int pos) {
    for(int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*size)++;
}

int main() {
    int nums[100] = {1, 3, 5, 7, 9};
    int n = 5;

    insertElement(nums, &n, 99, 2);

    for(int i = 0; i < n; i++) {
        printf("Phan tu thu %d: %d\n", i, nums[i]);
    }

    return 0;
}

