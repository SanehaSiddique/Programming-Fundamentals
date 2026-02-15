#include<stdio.h>
#include<math.h>
#include<stdbool.h>
void displayMenu();
int isInRange(int choice);
double addition(double num1,double num2);
double subtraction(double num1,double num2);
double multiplication(double num1,double num2);
double division(double num1,double num2);
double square(double num);
double squareRoot(double num);
double ceilNum(double num);
double floorNum(double num);
int main()
{
	int choice;
	double num1,num2,result = 0;
	displayMenu();
	do
	{
	    printf("\nPlease make a choice: ");
		scanf("%d",&choice);
		if(!isInRange(choice))
		{
			printf("Invalid Input");
		}
	}while(!(isInRange(choice)));
	while(choice!=9)
	{
		
		switch(choice)
		{
		   case 1:
		   {
		   	   printf("You chose: Addition\n");
		   	   printf("Enter First number: ");
	           scanf("%lf",&num1);
	           printf("Enter second number: ");
	           scanf("%lf",&num2);
		   	   result = addition(num1,num2);
		   	   printf("Addition of %lf and %lf is %lf \n",num1,num2,result);
			   break;	
		   }
		   case 2:
		   {
		   	   printf("You chose: Subtraction\n");
		   	   printf("Enter First number: ");
	           scanf("%lf",&num1);
	           printf("Enter second number: ");
	           scanf("%lf",&num2);
		   	   result = subtraction(num1,num2);
		   	   printf("Subtraction of %lf and %lf is %lf \n",num1,num2,result);
			   break;	
		   }
		  case 3:
		   {
		   	   printf("You chose: Multiplication\n");
		   	   printf("Enter First number: ");
	           scanf("%lf",&num1);
	           printf("Enter second number: ");
	           scanf("%lf",&num2);
		   	   result = multiplication(num1,num2);
		   	   printf("Multiplication of %lf and %lf is %lf \n",num1,num2,result);
			   break;	
		   }
		   case 4:
		   {
		   	   printf("You chose: Division\n");
		   	    printf("Enter First number: ");
	           scanf("%lf",&num1);
	           printf("Enter second number: ");
	           scanf("%lf",&num2);
		   	   if(num2!=0)
		   	   {
		   	   result = division(num1,num2);
		   	   printf("Division of %lf and %lf is %lf \n",num1,num2,result);
		   	   }
		   	   else
		   	   {
		   	       printf("Division by zero is not possible\n");
		   	   }
		   	   
			   break;	
		   }
		   case 5:
		   {
		   	   printf("You chose: Square\n");
		   	   printf("Enter a number: ");
    		   scanf("%lf",&num1);
		   	   result = square(num1);
		   	   printf("Square of %lf is %lf \n",num1,result);
			   break;	
		   }
		   case 6:
		   {
		   	   printf("You chose: Square Root\n");
		   	   printf("Enter a number: ");
    		   scanf("%lf",&num1);
    		   if(num1>=0)
    		   {
    		        result = squareRoot(num1);
		   	        printf("Square Root of %lf is %lf \n",num1,result);
    		   }
		   	  else
		   	  {
		   	      printf("Square Root of %lf is a Complex Number \n",num1);
		   	  }
			   break;	
		   }
		    case 7:
		   {
		   	   printf("You chose: Ceil\n");
		   	   printf("Enter a number: ");
    		   scanf("%lf",&num1);
		   	   result = ceil(num1);
		   	   printf("Ceiling of %lf is %lf \n",num1,result);
			   break;	
		   }
		   case 8:
		   {
		   	   printf("You chose: Floor\n");
		   	   printf("Enter a number: ");
    		   scanf("%lf",&num1);
		   	   result = floor(num1);
		   	   printf("Floor of %lf is %lf \n",num1,result);
			   break;	
		   }
		   
		}
		printf("\n");
        main();
	}

	if(choice == 9)
	{
		printf("You chose: Exit\n");
		
	}
	
	return 0;
}
void displayMenu()
{
	printf("Select an operation to perform the calculation in C calculator\n");
	printf("1 Addition\t\t 2 Subtraction\n3 Multiplication\t 4 Division\n5 Square\t\t 6 Square Root\n7 Ceil\t\t\t 8 Floor\n9 Exit\t\t");
	printf("\n");
	
}
int isInRange(int choice)
{
	if(choice >= 0 && choice <= 9)
	{
		return true;
	
	}
	else
	{
		return false;
	}
}
double addition(double num1,double num2)
{
	double sum = num1 + num2;
	return sum;
}
double subtraction(double num1,double num2)
{
	double sub = num1 - num2;
	return sub;
}
double multiplication(double num1,double num2)
{
	double mult = num1 * num2;
	return mult;
}
double division(double num1,double num2)
{

		double div = num1 / num2;
	    return div;
	
	
}
double square(double num)
{
	double sq = pow(num,2);
	return sq;
}
double squareRoot(double num)
{

	   double sqr = sqrt(num);
       return sqr;
	
	
}
double ceilNum(double num)
{
	double c = ceil(num);
	return c;
}
double floorNum(double num)
{
	double fl = floor(num);
	return fl;
}