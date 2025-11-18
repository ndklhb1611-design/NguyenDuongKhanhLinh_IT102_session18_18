#include <stdio.h>

void sortArray(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = i + 1; j < size; j++) {
            if(arr[i] > arr[j]) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

int main() {
    int nums[] = {9, 3, 12, 1, 7, 5};
    int n = sizeof(nums) / sizeof(nums[0]);

    sortArray(nums, n);

    for(int i = 0; i < n; i++) {
        printf("Phan tu thu %d: %d\n", i, nums[i]);
    }

    return 0;
}

