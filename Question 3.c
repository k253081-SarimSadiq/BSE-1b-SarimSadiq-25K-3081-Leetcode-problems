#include <stdio.h>

void transform(int nums[], int size) {
    int i, j, temp;

    for (i = 0; i < size; i++) {
        if (nums[i] % 2 == 0)
            nums[i] = 0;
        else
            nums[i] = 1;
    }

    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (nums[j] > nums[j + 1]) {
                temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
}

int main() {
    int nums[] = {4, 3, 2, 1};
    int size = sizeof(nums) / sizeof(nums[0]);

    transform(nums, size);

    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
}
