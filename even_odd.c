#include<stdio.h>
//write a program to check wether a number is even or odd without using %operator
//dated= 21/8/23
//by Saneha Siddique
// int main(){
//     int x;
//     printf("Enter number: ");
//     scanf("%d",&x);
//     if(x/2*2==x){
//         printf("Number is even\n");
//     }
//     else{
//         printf("Number is odd\n");
//     }
//     return 0;
// }

// write a program to check wether a number is even or odd using bitwise operator
int main(){
    int x;
    printf("Enter number: ");
    scanf("%d", &x);
    if(x&1){
        printf("number is odd\n");
    }
    else{
        printf("number is even\n");
    }
    return 0;
}
