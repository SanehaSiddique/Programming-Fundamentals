#include<stdio.h>
#include<stdlib.h>
//function that returns the indexes of the sum pair in an array
//by Saneha Siddique
//leetcode problem
//dated= 6/2/24
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i,j,sum;
    int* result = (int*)malloc(2 * sizeof(int));  //malloc function is used to allocate memory on heap and it returns a ptr of the start pos
    // if (result == NULL) {
    //     *returnSize = 0;
    //     return NULL;
    // }
    for(i=0; i<numsSize; i++){
        for(j=i+1; j<numsSize; j++){
            sum = nums[i] + nums[j];
            if(target == sum){
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }
    // *returnSize = 0;
    // return NULL;
    free(result);    //free func is used to free the memory allocated on heap
    return NULL;
}