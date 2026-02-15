#include<stdio.h>
//write a program to print first N odd natural numbers
//dated= 22/8/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    for(int i=1; i<=n+n; i=i+2){
        printf("%d\t",i);
    }
    return 0;
}