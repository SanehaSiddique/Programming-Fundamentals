#include<stdio.h>
//program that gives the greatest number index in an array
//dated= 7/12/23
//by Saneha Siddique

int binary(int a[], int start, int end, int key);

int main(){
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    
    int a[n];
    int i,j;
    for(i=0; i<n; i++){
        printf("Element-[%d]: ",i+1);
        scanf("%d",&a[i]);
    }

    int max_idx = 0;
    for(i=0; i<n; i++){
        if(max_idx < a[i]){
            int temp = max_idx;
            max_idx = a[i];
            a[i] = temp;
        }
    }
    printf("%d is maximum\n",max_idx);
    int index = binary(a, 0, n-1, max_idx);
    if(index != -1){
        printf("%d is found at %d index.\n",max_idx, index);
    }
    else{
        printf("not found\n");
    }
    return 0;
}

int binary(int a[], int start, int end, int key){
    while(start <= end){
        int mid = (start + end) / 2;
        if(a[mid] == a[key])
            return mid;
        else if(a[mid] < a[key])
            start = mid + 1;
        else
            end = mid - 1;
    }
    return -1;
}