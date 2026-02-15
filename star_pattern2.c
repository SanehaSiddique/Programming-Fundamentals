#include<stdio.h>
//star pattern full pyramid
//dated= 28/8/23
//by Saneha Siddique
int main(){
    int i,j;
    int rows;
    printf("Enter rows: ");
    scanf("%d", &rows);

    for(i=1; i<=rows; i++){
        for(j=1; j<=2*rows-1; j++){
            if(j>=(rows+1)-i&&j<=i+(rows-1))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
//steps to decode the star programs
//step1: count the rows(i) and columns(j)
//step2: check the value of j wrt i
//step3: use relational operators for the step2
//step4: generalize the j values