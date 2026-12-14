/* WAP that used a recursive function to find the GCD of two numbers using Euclidean algorithm
     a,b GCD means HCF, a/b get Q &R then store a=b & b=r until r=0 
                                then GCD is the last non zero Reminder
    eg : GCD(252,105)   1.. 252/105 Q=2 R=42 
                        2.. 105/42  Q=2 R=21
                        3.. 42/2    Q=21 R=0
                        GCD is last non zero R ie 21 */
#include<stdio.h>
int gcd(int num1, int num2);
int main ()
{
    int num1, num2, GCD;
    printf("Enter the two positive ineteger numbers\n");
    scanf("%d %d\n", &num1, &num2);
    GCD=gcd(num1,num2);
    printf("GCD of the numbers %d, %d is \n \t %d", num1, num2, GCD);
    return 0;
}
int gcd(int num1, int num2)
{
    int result;
    if(num1>num2)
    {
        num1=num2;
        num2=num1%num2;
      
        if(num2==0)
        {
          result=num1;
          printf("1. %d =", result);
        }
    }
    else
    {
        num2=num1;
        num1=num2%num1;
        
        if(num1==0)
        {
          result=num2;
          printf("2. %d=", result);
        }
    }
    return(result);
    printf("%d=", result);
}