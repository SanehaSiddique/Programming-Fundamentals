#include<stdio.h>
#include<math.h>
//take input from user as quadratic equation and determine its roots are real or not or equal or not
//dated=9/8/23
//by Saneha Siddique
int main(){
    int a,b,c;
    printf("Quadratic Equation: ax^2 + bx + c\n");
    printf("Enter the value of a\n");
    scanf("%d",&a);
    printf("Enter the value of b\n");
    scanf("%d",&b);
    printf("Enter the value of c\n");
    scanf("%d",&c);
    int x1, x2, disc=pow(b,2)-(4*a*c);
    x1=(-b+ sqrt(disc))/2*a;
    x2=(-b- sqrt(disc))/2*a;
    printf("Two roots are %d, %d\n", x1,x2);
    if(disc>0){
        printf("Roots are real and different");
    }
    else if(disc==0){
        printf("Roots are real and equal");
    }
    else{
        printf("Roots are complex and different");
    }
    return 0;
}