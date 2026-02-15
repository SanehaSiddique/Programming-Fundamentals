#include<stdio.h>
//write a program that tells the prime factors of a number
//dated= 29/9/23
//by Saneha Siddique
// int isPrime(int m);
// int main(){
//     int n;
//     printf("Enter number: ");
//     scanf("%d", &n);
//     int i,j;
//     for(j=1; j<=n; j++){
//         if(n%j==0){
//             if(isPrime(j)){
//                 printf("Prime Factor is %d\n",j);
//             }
//         }
//     }
//     return 0;
// }

// int isPrime(int m){
//     int i;
//     for(i=2; i<m; i++){
//         if(m%i==0)
//             break;
//     }
//     if(i==m)
//         return 1;
//     else
//         return 0;
// }

//another logic
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    int i;
    for(i=2; n>1; i++){
        while(n % i == 0){
            printf("%d  ",i);
            n = n/i;
        }
    }
    return 0;
}