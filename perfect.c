#include<stdio.h>
//write a program that checks wether a number is perfect or not
//a perfect number is the number that is equal to the sum of its factors excluding itself
//by Saneha Siddique
//dated= 28/9/23
int main(){
  int n;
  printf("Enter number: ");
  scanf("%d", &n);
  int i,sum=0;
  for(i=1; i<n; i++){
    if(n%i==0){
      sum=sum+i;
    }
  }
  if(sum==n){
    printf("%d is perfect\n", n);
  }
  else{
    printf("%d is not perfect\n", n);
  }
  return 0;
}