#include <stdio.h>

void updateElement(int *arr, int index, int newValue) {
    arr[index] = newValue;
}

int main() {
    int nums[] = {4, 9, 12, 7, 15};
    int size = sizeof(nums) / sizeof(nums[0]);

    updateElement(nums, 2, 99);

    for(int i = 0; i < size; i++) {
        printf("Phan tu thu %d: %d\n", i, nums[i]);
    }

    return 0;
}

