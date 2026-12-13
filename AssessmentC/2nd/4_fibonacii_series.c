/* WAP to generate the Fibonacci series upto a given number of terms*/

#include<stdio.h>
//define fibonacii function
void fibonacii_series(int num)
{
    int i,sum=0,digi_1=0,digi_2=1; 
    printf("Fibonacii series upto %d is \n", num);
    printf("%d,", sum);

    /*if condition for second digit printing if num=2*/
    if(num>=2)
    {
        printf("%d,",sum+1);
    }
    /*loop function if num>2*/
    for(i=2; i<num; i++)
    {
        sum=digi_1+digi_2; //adding first 2 digit
        digi_1=digi_2; //save the second digit to 1st digit
        digi_2=sum;
        printf("%d,", sum);
    }

}
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d", &num);
    fibonacii_series(num);
    return 0;
}