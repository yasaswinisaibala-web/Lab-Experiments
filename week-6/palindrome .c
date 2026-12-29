#include<stdio.h>
int main()
{
    int n, original, reverse = 0, remainder;
    printf("Enter an integer number: ");
    scanf("%d", &n); 
    original = n;
    while (n != 0)
        {
            remainder = n % 10; 
            reverse = reverse * 10 + remainder; 
            n =n/10;
        }
    if (original == reverse)
        printf("Given number is a PALINDROME");
    else 
        printf("Given number is NOT a PALINDROME");
    return 0;
}
