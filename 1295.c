int findNumbers(int* nums, int numsSize) {
    int even=0;
    for(int i=0;i<numsSize;i++)
    {
        int a=nums[i],b=0;
        for(;a>0;a=a/10)
        {
            b++;
        }
        if(b%2==0)
        {
            even++;
        }
    }
    return even;
}