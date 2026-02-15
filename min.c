#include<stdio.h>
//program that finds the minimum of the given numbers
//dated= 30/9/23
//by Saneha Siddique
int main(){
    int a,b,c,d,e,f,g,h;
    int min;                                //var to store min
    printf("Enter numbers: ");
    scanf("%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t",&a,&b,&c,&d,&e,&f,&g,&h); //input numbers from user
    int number_list[]={a,b,c,d,e,f,g,h};   //array of numbers
    int i;                                 //iteration var
    min=number_list[0];                    //set min to the first number in the list
    i=1;                                   //initialization(start from 2nd number)
    while(i<8){                            //total 8 numbers
        if(number_list[i]<min){
            min= number_list[i];           //overwrite the min
        }
        i++;                               //updation
    }
    printf("The minimum number is %d\n",min);
    return 0;
}