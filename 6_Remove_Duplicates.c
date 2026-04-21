// https://leetcode.com/problems/remove-duplicates-from-sorted-array/description/
int removeDuplicates(int* nums, int numsSize) {
    int i=0;    
    if(numsSize == 1){
        return 1;
    }
    for( int j = 1 ; j<numsSize;j++ ){
        if(nums[i]!=nums[j]){
            i++;
            nums[i] = nums[j];
        }
    }
    return i+1;
}

//What if array is not sorted, then either sort the array or use hashmap