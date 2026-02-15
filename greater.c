#include<stdio.h>

//write a program to check if a number is greater than 9 and less than 100
//thus program is also used to check the validity of a 2-digit number
//dated=27/7/23
//by Saneha Siddique

int main(){
    int x;
    printf("Enter a number \n");
    scanf("%d", &x);
    printf("%d", (x>9)&&(x<100));

    return 0;
}