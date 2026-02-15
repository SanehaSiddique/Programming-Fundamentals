// #include<stdio.h>
// //calculate the value of pi from infinite series and print the table of precision.
// //dated= 17/11/23

// int main(){
//     double pi=0.0,piApprox;
//     int neg=1;
//     int i;
//     printf("\nTerms\tPi Approximation\n");
//     for(i=1; ;i=i+2){
//         pi = pi+(double)neg/i;
//         piApprox=4*pi;
//         printf("%d\t%.5f\n",i,piApprox);
//         if(i==51){
//             break;
//         }
//         neg= -neg;
//     }
//     for(int j=1; ;j=j+2){
//         pi = pi+(double)neg/j;
//         piApprox= 4*pi;
//         neg = -neg;
//         if(piApprox >= 3.14 && piApprox <= 3.141 + 0.00001){
//             printf("\npresicion of 3.14 is achieved at: %d\n",j);
//             break;
//         }
//     }
//     for(int j=1; ;j=j+2){
//         pi = pi+(double)neg/j;
//         piApprox= 4*pi;
//         neg = -neg;
//         if(piApprox >= 3.141 && piApprox <= 3.1415 + 0.00001){
//             printf("\npresicion of 3.141 is achieved at: %d\n",j);
//             break;
//         }
//     }
//     for(int j=1; ;j=j+2){
//         pi = pi+(double)neg/j;
//         piApprox= 4*pi;
//         neg = -neg;
//         if(piApprox >= 3.1415 && piApprox <= 3.14159 + 0.00001){
//             printf("\npresicion of 3.1415 is achieved at: %d\n",j);
//             break;
//         }
//     }
//     for(int j=1; ;j=j+2){
//         pi = pi+(double)neg/j;
//         piApprox= 4*pi;
//         neg = -neg;
//         if(piApprox >= 3.14159 && piApprox <= 3.141592 + 0.00001){
//             printf("\npresicion of 3.14159 is achieved at: %d\n",j);
//             break;
//         }
//     }
//     return 0;
// }
#include<stdio.h>

void printPiTable(int terms);
void checkPrecision(double target);

int main(){
    printf("\nTerms\tPi Approximation\n");
    printPiTable(51);

    checkPrecision(3.14);
    checkPrecision(3.141);
    checkPrecision(3.1415);
    checkPrecision(3.14159);
    return 0;
}


void printPiTable(int terms) {
    double pi = 0.0;
    int neg = 1;

    for (int i = 1; i <= terms; i = i + 2) {
        pi = pi + (double)neg / i;
        printf("%d\t%.5f\n", i, 4 * pi);
        neg = -neg;
    }
}

void checkPrecision(double target){
        int sign,i;
        double pi=0.0;
        sign=1;
        for(i=1; ; i +=2){          //everytime loop will break when the required precision of pi is reached
            pi += (double)sign/i;
            sign = -sign;

            if(4*pi >= target && 4*pi <= target + 0.000001){
                printf("\n%d number of terms required to achieve precision of %.5f\n", i, target);
                break;
            }
        }
}

