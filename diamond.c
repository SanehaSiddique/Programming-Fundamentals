#include<stdio.h>
int main(){
    int n;
    printf("Enter numner: ");
    scanf("%d",&n);
    for(int i=1; i<=(n+1)/2; i++){
        for(int j=1; j<=n; j++){
            if(j>=((n+1)/2)+1-i && j<=((n+1)/2)-1+i){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    for(int i=((n+1)/2)+1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(j>=i-(((n+1)/2)-1) && j<=(n+(n+1)/2)-i){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}