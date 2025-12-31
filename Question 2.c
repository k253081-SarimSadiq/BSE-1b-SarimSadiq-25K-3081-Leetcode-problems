#include <stdio.h>

void shuffle(int nums[], int n) {
    int result[1000]; 
    int i, j;

    j = 0;
    for (i = 0; i < n; i++) {
        result[j] = nums[i];  
        j++;
        result[j] = nums[i + n];
        j++;
    }

    // Copy back to original array
    for (i = 0; i < 2 * n; i++) {
        nums[i] = result[i];
    }
}

int main() {
    int nums[] = {2,5,1,3,4,7};
    int n = 3;

    shuffle(nums, n);

    int i;
    for (i = 0; i < 2 * n; i++) {
        printf("%d,", nums[i]);
    }
}

