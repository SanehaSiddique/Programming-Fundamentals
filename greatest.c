#include<stdio.h>
//write a program that prints greatest number of all the 3 given numbers
//dated= 21/8/23
//by Saneha Siddique
// int main(){
//     int num1,num2,num3;
//     printf("Enter three numbers: ");
//     scanf("%d\n%d\n%d",&num1,&num2,&num3);
//     if(num1>num2){ //when a condition is true in if_else in C then answer is always 1 not the expecting value.
//         if(num1>num3){
//             printf("%d\n", num1);
//         }
//         else{
//             printf("%d\n", num3);
//         }
//     }
//     else{
//         if(num2>num3){
//             printf("%d\n", num2);
//         }
//         else{
//             printf("%d\n", num3);
//         }
//     }
//     return 0;
// }

//write a program that prints greatest number of all 3 given numbers using conditional operator and if_else
// int main(){
//     int n1,n2,n3;
//     printf("Enter three numbers: ");
//     scanf("%d\n%d\n%d", &n1,&n2,&n3);
//     if(n1>n2)
//         (n1>n3)? printf("%d",n1): printf("%d",n3);
//     else
//         (n2>n3)? printf("%d",n2): printf("%d",n3);
//     return 0;
// }

//write a program that prints greatest number of all using conditional operator
int main(){
    int n1,n2,n3;
    printf("Enter three numbers: ");
    scanf("%d\n%d\n%d", &n1,&n2,&n3);
    n1>n2? ((n1>n3)? printf("%d",n1): printf("%d",n3)) : ((n2>n3)? printf("%d",n2): printf("%d",n3));
    return 0;
}