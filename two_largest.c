#include<stdio.h>
//write a program that finds the two largest values in the 10 numbers enter by the user
//by Saneha Siddique
//dated= 29/10/23
int main(){
    int i,n,num;
    
    int largest1=0, largest2=0; 
    for(i=1; i<=10; i++){
        printf("Enter Number: ");
        scanf("%d",&n);
        num=n;
        if(num > largest1){
            largest2=largest1;
            largest1=num;
            
        }
    }
    printf("%d\t%d\n",largest1,largest2);
    return 0;
}