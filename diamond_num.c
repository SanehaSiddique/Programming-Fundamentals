#include<stdio.h>
//write a program that prints numbers in the form of diamond
//dated= 19/10/23
//by Saneha Siddique
int main(){
    int i,j,k=0,num;
    printf("Enter last number of the diamond: ");
    scanf("%d",&num);
    int n=num;
    int m=n;
    for(i=1; i<=2*n-1; i++){
        (i<=n) ? k++ : k--;
        (i=n) ? m++ : m--;
        for(j=1; j<=2*n-1; j++){
            (j=n) ? m++ : m--;
            if(j>=(n+1)-k && j<=n){
                //printf("%2d",num);
                printf("%d",m);
                //m--;
            }
            else if(j>n && j<=(n-1)+k){
                //printf("%2d",num);
                printf("%d",m);
                // m++;
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}