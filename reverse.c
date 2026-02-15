#include<stdio.h>
//write a program to reverse a number 
//dated= 23/8/23
//by Saneha Siddique
int main(){
    int n,rev=0,count=0,lock=1;
    char c='0';
    printf("Enter number: ");
    scanf("%d", &n);
    for( ;n>0;n=n/10){
        if(n%10==0 &&lock){
            count++;
        }
        else{
            lock=0;
        }
        rev=(rev*10)+(n%10);

    }
    while(count--){
        printf("%c",c);
    }
    printf("reverse: %d",rev);
    return 0;
}