#include <stdio.h>
int main ()
{
    int n, original, reversed;
    reversed + 0;
    printf("Enter the number : ");
    scanf("%d", &n);
    original = n;
    // Reverse the number
    while (n>0)
        {
            reversed = reversed * 10 + (n % 10);
            n = n/10;
        }
    // Checking if original and reversed are the same
    if (original == reversed)
    {
        printf("\n\n%d is the Palindrome.", original);
    }
    else 
    {
        printf("%d is not a Palindrome.", original);
    }
    return 0;
}
