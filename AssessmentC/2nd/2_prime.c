/* WAP that asks the user to enter a number and determine whether that number is prime or not*/

#include<stdio.h>
int main()
{
   int num, i, result=0;
   printf("Enter the number\n");
   scanf("%d", &num);   
    for (i=2; i<num; i++)
    {
      if(num%i!=0)
        result++;      
        else
        result=0;   
    }
      if(result!=0)  
          printf("Entered number is not prime");
       else 
          printf("Entered number is prime");      
return 0;

}