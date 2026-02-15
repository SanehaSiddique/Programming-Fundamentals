#include<stdio.h>

//wriet a program to check if a student pass or fail
//marks>30 pass
//marks<=30 fail
//dated=27/7/23
//by saneha siddique

// int main(){
//     int marks;
//     printf("Enter the marks \n");
//     scanf("%d", &marks);

//     if(marks>30){
//         printf("PASS");
//     }
//     else{
//         printf("FAIL");
//     }
//     return 0;
// }

// now try with ternery 

int main(){
    int marks;
    printf("Enter the marks \n");
    scanf("%d", &marks);

    marks>30? printf("PASS") : printf("FAIL");

    return 0;
}