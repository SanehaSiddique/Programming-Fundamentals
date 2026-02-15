#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=4;i++){
        if(i==2){
            for(j=1;j<=7;j++){
                if(j>=3 && j<=3 || j>=5 && j<=5){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==3){
            for(j=1;j<=7;j++){
                if(j>=2 && j<=2 || j>=6 && j<=6){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        for(j=1;j<=7;j++){
            if(j>=3+i && j<=3+i && j>=i-3 && j<=i+3){
                printf("*");
            }
            else{
                printf(" ");
            }

        }
        printf("\n");

    }

}