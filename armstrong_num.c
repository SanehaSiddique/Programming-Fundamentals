#include<stdio.h>
#include<math.h>
//write a program that checks wether a number is armstrong or not
//armstrong number is the number if the sum of its own digits raised to the power number of digits gives the number itself.
//dated= 28/9/23
//by Saneha Siddique
int main(){
    //input number from the user
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    //calculate the number of digits
    int m,num,count=0,x;           //m is for temporary storage | num for copying n | count for counting digits
    num=n;
    while(num>0){
        m=num%10;                //gives the digit by digit value
        count++;                 //counts the digit
        num=num/10;              //updates the num which is reduces the number by one digit
    }
    x=count;                     //x is the no of digits

    //now separating the digits and getting their sum
    int sum=0,number;
    number=n;                    //introducing a new var to copy n for new loop
    while(number>0){                
        m=number%10;             //gives digits one by one
        sum=sum+ pow(m,x);       //calculates the sum of digits to the power one by one
        number=number/10;        //updation
    }
    
    //now checking the sum is equal to the number or not
    if(sum==n){
        printf("%d is Armstrong number\n", n);
    }
    else{
        printf("%d is not an Armstrong number\n",n);
    }
    return 0;
}