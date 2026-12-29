a) Program: Using Built-in String Function

#include<stdio.h>
#include<string.h> 
int main() 
{
    char str[50]; 
    printf("Enter a string: ");
    scanf("%s", str); 
    int i, j;
    for (i = 0, j = (int)strlen(str)- 1; i < j; i++, j--)
        {
            char temp = str[i]; str[i] = str[j]; str[j] = temp; 
        }
    printf("Reverse string = %s", str);
    return 0;
}



b) Program: Without Using Built-in String Functions

#include<stdio.h> 
int main()
{
    char str[50], temp;
    int i, j;
    printf("Enter a string: ");
    scanf("%s", str); 
    i = 0;
    j = 0;
    
    
    while (str[j] != '\0') 
        j++; 
    j--;
     while (i < j) 
         {
         temp = str[i];
         str[i] = str[j];
         str[j] = temp; 
             i++; 
         j--; 
     }
    printf("Reverse string = %s", str);
return 0; 
} 
