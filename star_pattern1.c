#include<stdio.h>
//star pattern half pyramid
//dated= 28/8/23
//by Saneha Siddique
int main(){
    for(int i=1; i<=4; i++){
        for(int j=1; j<=i; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}