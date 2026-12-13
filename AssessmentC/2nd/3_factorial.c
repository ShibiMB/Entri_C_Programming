/* WAP that takes a +ve integer from user and calculate its factorial*/ 

#include<stdio.h>
int main()
{
    int num,result=1,i;
    printf("Enter the number\n");
    scanf("%d", &num);
    for(i=num; i>1; i--)
    {
        result=result*i;  // multiplication the number with previous result
    }
    printf("factorial of the number %d is %d\n", num, result);
    return 0;
}