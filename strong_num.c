#include<stdio.h>
//write a prorgram that tells wether a number is strong or not
//a strong number is a number whose sum of factoreials of digits is equal to the number itself
//dated= 29/9/23
//by Saneha Siddique
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    int num, last_dig, sum=0;             //var used for first loop 
    num=n;                                //copying the value of n

    int i, product=1;                     //var used for second loop
    while(num>0){
        last_dig=num%10;                  //this separates the dig by dig value of the number
        for(i=1; i<=last_dig; i++){
            product=product*i;            //factorial of the digits
        }
        sum=sum+product;                  //adding the factorial by factorial values
        num=num/10;                       //updation (reduces the number by one digit)
    }
    if(sum==n){
        printf("Number is Strong\n");
    }
    else{
        printf("Number is not that strong use another ;)\n");
    }
    return 0;
}