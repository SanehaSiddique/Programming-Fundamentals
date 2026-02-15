#include<stdio.h>
//print hollow cross square
//dated= 18/10/23
//by Saneha Siddique
int main(){
    for(int i=1; i<=11; i++){
        if(i==1){
            for(int j=1; j<=11; j++){
                if(j%2 !=0){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==2){
            for(int j=1; j<=11; j++){
                if(j<=2 && j>=2 || j<=10 && j>=10){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==3){
            for(int j=1; j<=11; j++){
                if(j==1 || j==3 || j==9 || j==11){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==4){
            for(int j=1; j<=11; j++){
                if(j==4 || j==8){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==5){
            for(int j=1; j<=11; j++){
                if(j==1 || j==5 || j==7 || j==11){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==6){
            for(int j=1; j<=11; j++){
                if(j==6){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==7){
            for(int j=1; j<=11; j++){
                if(j==1 || j==5 || j==7 || j==11){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==8){
            for(int j=1; j<=11; j++){
                if(j==4 || j==8){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==9){
            for(int j=1; j<=11; j++){
                if(j==1 || j==3 || j==9 || j==11){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==10){
            for(int j=1; j<=11; j++){
                if(j<=2 && j>=2 || j<=10 && j>=10){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==11){
            for(int j=1; j<=11; j++){
                if(j%2 !=0){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    return 0;
} 