// #include<stdio.h>
// //Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order.
// //by Saneha Siddique
// //dated= 10/2/24

// int searchInsert(int* nums, int numsSize, int target) {
//     int p;
//     int i;
//     for(i=0; i<numsSize; i++){
//         if(nums[i] == target){
//             p = i;
//             return p;
//         }
//         else if(nums[i] != target && nums[i] > target){
//             p = i;
//             return p;
//         }
//     }
//     return numsSize;
// }
// // int searchInsert(int* nums, int numsSize, int target) {
// //     int i;
// //     for(i = 0; i < numsSize; i++) {
// //         if(nums[i] >= target) {
// //             return i; // Found the position to insert or the target itself
// //         }
// //     }
// //     return numsSize; // Target is greater than all elements in the array, insert at the end
// // }


// int main(){
//     int arr1[] = {1,3,5,6};
//     int index = searchInsert(arr1, 4, 2);
//     printf("%d\n",index);
//     return 0;
// }

#include<stdio.h>
#include<stdbool.h>
//search target in matrix
bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    for(int i=0; i<matrixSize; i++){
        for(int j=0; j< *matrixColSize; j++){
            if(target == matrix[i][j]){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int n,m;
    printf("Enter row no: ");
    scanf("%d",&n);
    printf("Enter col no: ");
    scanf("%d",&m);
    int mat[n][m];
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            scanf("%d",&mat[i][j]);
        }
    }
    int target;
    printf("Enter target: ");
    scanf("%d",&target);
    int b = searchMatrix(mat, n*m, &m, target);
    if(b == true){
        printf("Yes\n");
    }
    else
        printf("No\n");
    return 0;
}
