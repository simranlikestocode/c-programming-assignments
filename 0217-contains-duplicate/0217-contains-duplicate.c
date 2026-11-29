int compare(const void* a, const void* b){
    int int_a=*(const int*)a;
    int int_b=*(const int*)b;
    return(int_a > int_b)-(int_a < int_b);
}
bool containsDuplicate(int* nums, int numsSize){
    if(numsSize<=1){
        return false;
    }
    qsort(nums,numsSize,sizeof(int),compare);
    for(int i=1;i<numsSize;i++){
        if(nums[i]==nums[i-1]){
            return true;
        }
    }
    return false;
}