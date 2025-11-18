#include <stdio.h>

int findIndex(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value)
            return i;
    }
    return -1;
}

int main() {
    int nums[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(nums) / sizeof(nums[0]);

    int pos = findIndex(nums, n, 7);

    printf("Vi tri tim duoc: %d\n", pos);

    return 0;
}

