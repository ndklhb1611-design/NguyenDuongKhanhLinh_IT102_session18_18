#include <stdio.h>

void deleteElement(int arr[], int *size, int pos) {
    for(int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

int main() {
    int nums[] = {10, 20, 30, 40, 50};
    int n = 5;

    deleteElement(nums, &n, 2);

    for(int i = 0; i < n; i++) {
        printf("Phan tu thu %d: %d\n", i, nums[i]);
    }

    return 0;
}

