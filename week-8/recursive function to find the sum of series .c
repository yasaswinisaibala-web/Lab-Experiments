#include<stdio.h>
int sum(int n); 
int main() 
{
    int n,result;
    printf("Enter n value:"); 
    scanf("%d",&n); 
    result=sum(n);
    printf("The sum is:%d\n",result); 
    return 0;
}
int sum(int n)
{
    if(n==0) 
        return 0;
    else 
        return n+sum(n-1);
}
