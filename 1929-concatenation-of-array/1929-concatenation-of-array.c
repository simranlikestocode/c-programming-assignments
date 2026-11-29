int* getConcatenation(int* nums, int numsSize, int* returnSize){
    int totalSize=numsSize*2;
    int* ans=(int*)malloc(totalSize*sizeof(int));
    for(int i=0;i<numsSize;i++){
        ans[i]=nums[i];
        ans[i+numsSize]=nums[i];
    }
    *returnSize=totalSize;
    return ans;
}