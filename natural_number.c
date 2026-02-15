#include<stdio.h>

//write a program to check wether a number is a natural number or not
//dated=28/7/23
//by saneha siddique
//natural numbers are those numbers that start with 1

int main(){
    int num;
    printf("Enter any number \n");
    scanf("%d", &num);
    if(num>=1){
        printf("The given number is a natural number");
    }
    else{
        printf("The given number is not a natural number");
    }

    return 0;
}
