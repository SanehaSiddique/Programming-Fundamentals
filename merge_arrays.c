#include<stdio.h>
//program to merge two arrays without using third array
//by Saneha Siddique
//dated= 8/2/24

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i;
    for(i=0; i<m+n; i++){
        nums1[i+m] = nums2[i];
    }
    
    for(int i=0; i<m+n; i++){
        for(int j=i+1; j<m+n; j++){
            if(nums1[i] > nums1[j]){
                int temp = nums1[i];
                nums1[i] = nums1[j];
                nums1[j] = temp;
            }
        }
    }
}
// void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
//     int i = m - 1; // Index for nums1
//     int j = n - 1; // Index for nums2
//     int k = m + n - 1; // Index for the merged array
    
//     // Merge nums1 and nums2 from the end
//     while (i >= 0 && j >= 0) {
//         if (nums1[i] > nums2[j]) {
//             nums1[k--] = nums1[i--];
//         } else {
//             nums1[k--] = nums2[j--];
//         }
//     }
    
//     // If there are remaining elements in nums2, copy them to nums1
//     while (j >= 0) {
//         nums1[k--] = nums2[j--];
//     }
// }

int main(){
    // int nums1[] = {1,2,3};
    // int nums2[] = {2,5,6};
    // merge(nums1, 6, 3, nums2, 3, 3);
    int m;
    printf("Enter size: ");
    scanf("%d",&m);
    int nums1[m];
    for(int i=0; i<m; i++)
        scanf("%d",&nums1[i]);

    int n;
    printf("Enter size; ");
    scanf("%d", &n);
    int nums2[n];
    for(int i=0; i<n; i++)
        scanf("%d",&nums2[i]);

    merge(nums1, sizeof(nums1), m, nums2, sizeof(nums2), n);
    for(int i=0; i<6; i++){
        printf("%d  ",nums1[i]);
    }
    printf("\n");
    return 0;
}