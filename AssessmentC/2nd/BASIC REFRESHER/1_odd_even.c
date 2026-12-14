/*WAP that takes an integer from user and determine 
        whether it is odd/even */

void fun(int a);
#include <stdio.h>
int main() 
{
    int a; // its not need signed type bz compare with 0
    printf ("Enter a number\n");
    scanf("%d",&a);
    fun(a); //call function
    return 0;
}
void fun( int a)
{
    if(a%2==0) //both +ve & -ve number o/p will 1 / -1 for an odd number
    {
        printf("Entered number is even");
    }
    else
    {
         printf("Entered number is odd");
    }
}