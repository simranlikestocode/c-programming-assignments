int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        int c = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) c++;
        }
        result[i] = c;
    }
    *returnSize = numsSize;
    return result;
}