/* WAP that uses a function to check whether a given number is perfetct or not*/
#include<stdio.h>
int perfect(int num)
{
  int sum=0, temp=0;
  printf("Factors of the number %d is \n", num);
  for (int i=1; i<num; i++)
  {
    if(num%i==0) //to find the factors
    {
    temp=i;
    sum=sum+temp;
    printf("%d,",i); // to print the factors of num
    }
  }
    return(sum);
}
int main()
{
    int num,sum;
    printf("Enter the number\n");
    scanf("%d",&num);
    if(perfect(num)==num) //check the result of perfect function with num
        printf("\nEntered number is a Perfect number");
    else
       printf("\nEntered number is not a perfect number");
    return 0;
}