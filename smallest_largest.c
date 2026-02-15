#include<stdio.h>
//program that enters numbers from user and identifies the smallest number
//dated= 22/10/23
//by Saneha Siddique
int main(){
    int n;
    while(1){
        printf("How many numbers you want to check?\n");
        scanf("%d",&n);
        if(n>=0){
            int num;
            int min;
            int max;
            min= num;
            num=0;
            max= num;
            for(int i=1; i<=n; i++){
                
                printf("Enter number: ");
                scanf("%d", &num);
                
                if(num < min){
                    min=num;
                }
                
                if(num > max){
                    max=num;
                }
            }
            

            printf("Smallest number is: %d\n",min);
            printf("Largest number is: %d\n",max);
            break;
        }
        else{
            printf("Invalid\n");
            continue;
        }
    }
    return 0;
}