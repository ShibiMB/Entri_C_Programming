/* WAP that asks the user to enter a number and determine whether that number is prime or not*/

#include<stdio.h>
int prime(int num)
{
   int result,i;
   if(num==2) //special condition if num=2
      result++;
   else
   {
     for (i=2; i<num; i++)
     { 
       if(num%i==0)
       {
           result=0; 
           break;    //if reminder is 0 loop will exit
       }
       else
          result=1;
     }   
     return(result);
   } 
}
int main()
{
   int num, i, result=0;
   printf("Enter the number\n");
   scanf("%d", &num); 
   result=prime(num);
  if(result==0)  
     printf("Entered number is not prime");
  else 
     printf("Entered number is prime");      
return 0;
}