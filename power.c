#include<stdio.h>
#include<math.h>
//write a program that enters number and power from the user and then gives the answer
//dated= 7/8/23
//by Saneha Siddique

int main(){
    double n, p, ans;
    printf("Enter Number: ");
    scanf("%lf", &n);
    printf("Enter Power: ");
    scanf("%lf", &p);
    ans= pow(n,p);
    printf("Answer= %lf\n", ans);
    return 0;
}