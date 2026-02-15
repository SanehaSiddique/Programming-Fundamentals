#include<stdio.h>
//swapping of two int type variables
//dated= 18/8/23
//by saneha siddique
int main(){
    int a,b,c;
    printf("Enter two numbers: ");
    scanf("%d\n%d",&a,&b);
    //logic 1
    // c=a;
    // a=b;
    // b=c;

    //logic 2
    // a=a+b;
    // b=a-b;
    // a=a-b;

    //logic 3
    // a=a*b;
    // b=a/b;
    // a=a/b;

    //logic 4
    // a=a^b;
    // b=a^b;
    // a=a^b;

    //logic 5
    b=(a+b)-(a=b);
    printf("%d\n%d",a,b);
    return 0;
}