#include<stdio.h>
//write a program that checks wether a number is happy or not
//a happy number is a number which eventually reaches 1 when replaced by the sum of the square of each digit.
//dated= 29/9/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);

    int num,m,sum=0;
    num=n;                                   //copying value of n to num
    while(sum!=1 && sum!=4){                 //loop will continue for unhappy no, it ends in a cycle of repeating numbers which contains 4 
        sum=0;           //after returning from updation, entering the outer loop and before the inner loop it must be 0 to start inner loop 
        while(num>0){
            m=num%10;
            sum=sum+ m*m;
            num=num/10;
        }
        num=sum;                             //updation (replaces the num by the sum of previous num)
    }
    if(sum==1){
        printf("Number is Happy :)\n");
    }
    else{
        printf("Number is not happy :(\n");
    }
     
    return 0;
}