#include<stdio.h>

//write a program that can check a number is divisible by 2 or not
//dated=27/7/23
//by Saneha Siddique
//this program also works to identify if a number is even or odd

int main(){
    //even -> 1
    //odd -> 0
    
    int x;
    printf("enter a number \n");
    scanf("%d", &x);
    printf("%d", x%2==0);

    return 0;
}