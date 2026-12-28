/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* singleNumber(int* nums, int numsSize, int* returnSize) {
    unsigned int x=nums[0];
    for(int i=1;i<numsSize;i++){
        x=x^nums[i];
    }
    x=(x&(x-1)) ^ x;
    int b1=0;
    int b2=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i] & x){
            b1=b1^nums[i];
        }
        else{
            b2=b2^nums[i];
        }
    }
    int *result = malloc(2 * sizeof(int));
    result[0]=b1;
    result[1]=b2;

    *returnSize = 2;
    return result;

    
}