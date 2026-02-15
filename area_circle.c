#include<stdio.h>
//this is a practice program to calculate the area of a circle
//dated= 27/7/23
//by= Saneha Siddique
int main(){
    float radius;
    printf("Enter the radius \n");
    scanf("%f\n",&radius);

    float pi=3.14;
    float area_of_circle=pi*radius*radius;
    printf("Area of the circle is: %f", area_of_circle);

    return 0;
}