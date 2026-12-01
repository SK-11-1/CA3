/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int *ans=malloc(numsSize * sizeof(int));
    for(int i=0;i<numsSize;i++)
    {
        int add=0;
        for(int j=0;j<numsSize;j++)
        {
            if(nums[i]>nums[j])
            {
                add++;
            }
            ans[i]=add;
        }
    }
    *returnSize=numsSize;
    return ans;
}