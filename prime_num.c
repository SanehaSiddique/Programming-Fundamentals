#include<stdio.h>
//tell a number is prime or not
//dated=22/9/23
//by Saneha Siddique
int main(){
    int n,i;
    printf("Enter number: ");
    scanf("%d", &n);
    for(i=n-1; i>1; i--){
        if(n%i==0){
            break;
        }
    }
    if(i==1){
        printf("Prime\n");
    }
    else{
        printf("Not Prime\n");
    }
    return 0;
}