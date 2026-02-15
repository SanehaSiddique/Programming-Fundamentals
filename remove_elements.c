#include<stdio.h>
int removeElement(int* nums, int numsSize, int val) {
    // int replace = -999;
    // for(int i=0; i<numsSize; i++){
    //     for(int j=i+1; j<numsSize; j++){
    //         if(nums[i] == val && nums[j] == val){
    //             //if(nums[i] == nums[j])
    //                 nums[j] = replace;
    //                 nums[i] = replace;
    //         }
    //     }
    // }
    int k=0;
    for(int i=0; i<numsSize; i++){
        if(nums[i] != val){
            nums[k++] = nums[i];
        }
    }
    return k;
}
int main(){
    int nums[] = {0,1,2,2,3,0,4,2};
    int k = removeElement(nums, 8, 2);
    printf("%d\n",k);
    for(int i=0; i<k; i++){
        printf("%d  ",nums[i]);
    }
    printf("\n");
    return 0;
}