
#include <stdio.h>
#include <stdlib.h>

// Function to find two numbers
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    int* result = (int*)malloc(2 * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {

            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    free(result);
    return NULL;
}

// Main function for local testing
int main() {

    // Test Case 1: Normal case
    int nums1[] = {2, 7, 11, 15};
    int size1 = 4;
    int target1 = 9;
    int returnSize1 = 0;

    int* ans1 = twoSum(nums1, size1, target1, &returnSize1);

    printf("Test Case 1: [%d, %d]\n", ans1[0], ans1[1]);
    free(ans1);

    // Test Case 2: Duplicate numbers
    int nums2[] = {3, 3};
    int size2 = 2;
    int target2 = 6;
    int returnSize2 = 0;

    int* ans2 = twoSum(nums2, size2, target2, &returnSize2);

    printf("Test Case 2: [%d, %d]\n", ans2[0], ans2[1]);
    free(ans2);

    return 0;
}
