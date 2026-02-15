#include<stdio.h>
//program to find that two numbers are co prime or not
//co prime numbers are those numbers whose hcf is only 1
//by Saneha Siddique
//dated= 24/1/24
int main(){
    int n1, n2;
    printf("Enter two numbers:\n");
    scanf("%d%d",&n1,&n2);
    int hcf;
    hcf = (n1<n2) ? n1: n2;
    int i;
    for(i=hcf; i>=1; i--){
        if(n1%i == 0 && n2%i == 0){
            break;
        }
    }
    if(i == 1){
        printf("%d and %d are co-prime numbers\n",n1,n2);
    }
    else{
        printf("Not co-prime\n");
    }
    return 0;
}