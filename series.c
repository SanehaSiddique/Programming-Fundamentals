#include<stdio.h>
//write a program to print first N terms of series (1 3 6 10 15...)
//dated= 22/8/23
//by Saneha Siddique
// int main(){
//     int n;
//     printf("Enter number: ");
//     scanf("%d", &n);
//     int i,sum=0;
//     for(i=1; i<=n; i++){
//         sum=sum+i;
//         printf("%d  ",sum);
//     }
//     return 0;
// }

//write a program to print first N terms of series (2 5 10 17 26 37...)

int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

//logic I
//     int i,sum=1;
//     for(i=1; i<=n+n; i=i+2){
//         sum=sum+i;
//         printf("%d  ", sum);
//     }

//logic II
    for(int i=1; i<=n; i++){
        printf("%d  ", i*i+1);
    }
    
    return 0;
}


