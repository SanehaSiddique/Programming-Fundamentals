#include<stdio.h>

//write a program to check if a given char is a digit or not
//dated=27/7/23
//by Saneha Siddique

int main(){
    char any_char;
    printf("Enter any Character \n");
    scanf("%c", &any_char);
    printf("%c is Digit ", any_char>=0 && any_char<=9);

    return 0;
}