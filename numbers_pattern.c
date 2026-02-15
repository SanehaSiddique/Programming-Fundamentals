#include<stdio.h>
//numbers pattern in full pyrammid
//dated= 28/8/23
//by Saneha Siddique
int main(){
    int i,j,k,rows;
    printf("Enter rows: ");
    scanf("%d", &rows);
    for(i=1; i<=rows; i++){
        k=1;
        for(j=1; j<=2*rows-1; j++){
            if(j>=(rows+1)-i&&j<=i+(rows-1)){
                printf("%3d", k);
                if(j<rows)
                k++;
                else
                k--;
            }
            else
            printf("   ");
        }
        printf("\n");
    }
    //getch();
    return 0;
}