#include<stdio.h>
//write a program that counts the number of digits
//by Saneha Siddique
//dated= 28/9/23
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int num, count=0,m;    //the count will count the number of digits
    num=n;                 //copying the value of n in num
    while(num>0){
        m=num%10;          //using m just to temporarily store the digit by digit value so that counter can run
        count++;           //as a digit is separated from the integer the counter counts it 
        num=num/10;        //reduces the given integer one by one digit
    }
    printf("No of digits are: %d\n", count);
    return 0;
}