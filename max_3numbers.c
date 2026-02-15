#include<stdio.h>

//write a program to find the maximum between the three given numbers
//dated=28/7/23
//by saneha siddique
int main(){
    int num1,num2,num3,max;
    printf("Enter three numbers\n");
    scanf("%d%d%d", &num1,&num2,&num3);

    if(num1>num2){
        if(num1>num3){
            max=num1;
        }
        else{
            max=num3;
        }
    }
    else{
        if(num2>num3){
            max=num2;
        }
        else{
            max=num3;
        }
    }
    printf("The maximum of the given three numbers is: %d", max);

    return 0;
}