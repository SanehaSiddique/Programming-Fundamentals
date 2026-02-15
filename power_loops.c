#include<stdio.h>
//write a program that gives the power of the number using loops
//by Saneha Siddique
//dated= 28/9/23
int main(){
    int base, exp;            //input base and exponent from user
    printf("Enter Base: ");
    scanf("%d", &base);
    printf("Enter Exponent: ");
    scanf("%d", &exp);

    int i, power=1;
    i=exp;                    //copying value of exp in i
    while(i>0){
        power=power*base;
        i--;
    }
    printf("%d^%d=%d\n",base,exp,power);
    return 0;
}