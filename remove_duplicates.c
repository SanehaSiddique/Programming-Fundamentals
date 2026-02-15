// #include<stdio.h>
// // int removeDuplicates(int* nums, int numsSize) {
// //     for(int i=0; i<numsSize; i++){
// //         for(int j=i+1; j<numsSize; j++){
// //             if(nums[i] == nums[j]){
// //                 nums[j] = -1;
// //             }
// //         }
// //     }
// //     int i=0;
// //     while(nums[i]==-1){
// //         int j=0;
// //         while(j != i-1)
// //             j++;
// //         while(j < numsSize){
// //             nums[j] = nums[j+1];
// //             j++;
// //         }
// //         numsSize--;
// //     }
// //     int k = numsSize;
// //     return k;
// // }
// int removeDuplicates(int* nums, int numsSize) {
//     // Mark duplicates with -1
//     for (int i = 0; i < numsSize; i++) {
//         for (int j = i + 1; j < numsSize; j++) {
//             if (nums[i] == nums[j]) {
//                 nums[j] = -1;
//             }
//         }
//     }

//     // Compact the array
//     int k = 0; // Index for the compacted array
//     for (int i = 0; i < numsSize; i++) {
//         if (nums[i] != -1) {
//             nums[k++] = nums[i];
//         }
//     }

//     return k; // Return the new size of the array
// }


// int main(){
//     int n;
//     printf("Enter size: ");
//     scanf("%d",&n);
//     int nums[n];
//     for(int i=0; i<n; i++)
//         scanf("%d",&nums[i]);
//     int k;
//     k = removeDuplicates(nums, n);
//     printf("%d\n",k);
//     for(int i=0; i<k; i++){
//         printf("%d  ",nums[i]);
//     }
//     printf("\n");
//     return 0;
// }

#include <stdio.h>
int main()
{
    int n;
    printf("enter length of array:\n");
    scanf("%d", &n);
    int num[n], k = 0;
    printf("enter the elements of array:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (num[i] == num[j])
            {
                //num[i] = num[j];
                for (int k = j ; k < n; k++)
                {
                    num[k] = num[k+1];
                }
                n--;
                j--;
            }
        }
    }
    for (int i = 0; i < n ; i++)
    {
        printf("%d", num[i]);
    }
}