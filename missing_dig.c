#include<stdio.h>
int main(){
    int num;
    int array[10];
    int i=0;
    for(i=1;i<10;i++)
    {
    	array[i]=0;
    }
    
    printf("Enter number:\n");
    scanf("%d",&num);
    
    while(num!=0)
    {
    	int rem=num%10;
    	num/=10;
    	array[rem]=1;
    }
    
    for(i=1;i<10;i++)
    {
    	if(array[i]==0)
    	{
    		printf("%d , ",i);
    	}
    }
}