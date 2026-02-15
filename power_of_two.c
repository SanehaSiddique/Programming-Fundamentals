#include<stdio.h>
#include<stdbool.h>

//Given an integer n, return true if it is a power of two. Otherwise, return false
//by Saneha Siddique
//dated= 10/2/24

bool isPowerOfTwo(int n){
    if(n == 1)
        return true;
    else if(n%2 == 0 && n!=0)
        return isPowerOfTwo(n/2);
    else
        return false;
}

int main(){
    int n=1;
    if(isPowerOfTwo(n)){
        printf("Yes\n");
    }
    else
        printf("No\n");
    return 0;
}