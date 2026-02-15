#include<stdio.h>
// Write a program that reads an integer (5 digits or fewer) and determines and prints how many digits in the integer are 9s.
//dated= 29/10/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter any integer: ");
    scanf("%d",&n);
    int num=n;
    int dig, count=0;
    while(num>0){
        dig= num%10;
        if(dig==9){
            count++;
        }
        num/=10;

    }
    printf("9 digit occurs %d times in %d\n",count,n);
    return 0;
}