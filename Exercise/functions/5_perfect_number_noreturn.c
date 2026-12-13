/* WAP that uses a function to check whether a given number is perfetct or not*/
#include<stdio.h>
void perfect(int num)
{
  int sum=0, temp=0;
  printf("Factors of the number %d is \n", num);
  for (int i=1; i<num; i++)
  {
    if(num%i==0)
    {
    temp=i;
    sum=sum+temp;
    printf("%d,",i);
    }
  }
  if(sum==num)
    printf("\nEntered number is perfect");
  else
    printf("\nEntered number is not perfect");
}
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d",&num);
    perfect(num);
    return 0;
}