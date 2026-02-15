#include<stdio.h>
//write a program to calculate sum of fisrt N natural numbers
//dated= 22/8/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int i,sum=0;
    for(i=1; i<=n; i++){
        sum=sum+i;
    }
    printf("Sum :%d ",sum);
    return 0;
}