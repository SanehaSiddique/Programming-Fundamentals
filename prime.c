#include<stdio.h>
//write a program to check wether a number is prime or not
//dated= 24/8/23
//by Saneha Siddique
int main(){
    int n,i;
    printf("Enter number: ");
    scanf("%d", &n);

    //this was previous loop which checks the every number until n reaches which takes time
    //for(i=2;i<n;i++)
    
    //to make efficient we will test only half of the number because factor of every number does not lie n>i>n/2
    for(i=2; i<=n/2; i++){
        if(n%i==0)
            break;
    }
    if(i==n/2+1)
        printf("Prime\n");
    else
        printf("Not Prime\n");
    return 0;
}

//another logic is using sqrt