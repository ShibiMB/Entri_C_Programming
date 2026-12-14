/* WAP that uses a function to check whether a given number is perfetct or not*/
#include<stdio.h>
char perfect(int num)
{
  int sum=0, temp=0;
  char result;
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
    return(result='Y');
  else
    return(result='N');
}
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d",&num);
    if(perfect(num)=='Y') 
        printf("\nEntered number is a Perfect number");
    else
       printf("\nEntered number is not a perfect number");
    return 0;
}