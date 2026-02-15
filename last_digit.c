#include<stdio.h>

int main(){
    int n,ld;
    printf("Enter a number: ");
    scanf("%d", &n);
    ld=n%10;
    printf("Last digit of the number is: %d\n", ld);
    return 0;
}