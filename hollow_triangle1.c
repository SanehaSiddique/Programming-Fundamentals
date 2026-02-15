#include<stdio.h>
//hollow triangle
int main(){
    int i,j;
    for(i=1;i<=8;i++){
        if(i==1){
            for(j=1;j<=15;j++){
                if(j>=i+7 && j<=i+7){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            
            }
        }
        if(i==2){
            for(j=1;j<=15;j++){
                if(j==7 || j==9){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
                
                
            }
        }
        if(i==3){
            for(j=1;j<=15;j++){
                if(j==6 || j==10){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==4){
            for(j=1;j<=15;j++){
                if(j==5 || j==11){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==5){
            for(j=1;j<=15;j++){
                if(j==4 || j==12){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
        if(i==6){
            for(j=1;j<=15;j++){
                if(j==3 || j==13){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
          if(i==7){
            for(j=1;j<=15;j++){
                if(j==2 || j==14){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
          if(i==8){
            for(j=1;j<=15;j++){
                if(j>=i-7 && j<=i+7){
                    printf("*");
                    
                }
                else{
                    printf(" ");
                }
            }
        }
    
    
    
       printf("\n");

    }
}