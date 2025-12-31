#include <stdio.h>

void runningSum(int nums[], int size) {
    int i;
    for (i = 1; i < size; i++) {
        nums[i] = nums[i] + nums[i - 1];
    }
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size = sizeof(nums) / sizeof(nums[0]);

    runningSum(nums, size);

    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
}
