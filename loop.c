#include<stdio.h>

//print numbers from 0 to 10
//dated=29/7/23
//by saneha siddique

// int main(){
//     //i is called iterator or counter
//     for(int i=0; i<=10; i=i+1){
//         printf("%d\n", i);
//     }
//     return 0;
// }

//print the numbers from 0 to n, n is taken from the user
int main(){
    int n;
    printf("Enter any number: \n");
    scanf("%d", &n);

    // for(int i=0; i<=n; i++){
    //     printf("%d\n", i);
    // }
    

    //now using while loop
    // int i=0;
    // while(i<=n){
    //     printf("%d\n", i);
    //     i++;
    // }
    // return 0;

    //now using do_while loop
    int i=0;
    do{
        printf("%d\n",i);
        i++;
    }while(i<=n);
}