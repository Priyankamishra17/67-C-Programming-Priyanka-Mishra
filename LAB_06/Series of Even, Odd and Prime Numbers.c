/* Series of Even, Odd and Prime Numbers */
#include <stdio.h>
int main ()
{
    int n, i, j, Prime;
    printf("Enter the number of terms : ");
    scanf("%d", &n);
    //1. Even Number Series
    printf("\nEven Numbers : ");
    for (i=1; i<=n; i++)
        {
            if(i % 2==0)
            {
                printf("\n%d", i);
            }
        }
    //2. Odd Number Series
    printf("\n\nOdd Numbers : ");
    for (i=1; i<=n; i++)
        {
            if(i % 2 != 0)
            {
                printf("\n%d", i);
            }
        }
    //3. Prime Number Series 
    printf("\n\nPrime Numbers : ");
    for (i=2; i<=n; i++)
        {
            Prime =1;
            for (j=2; j<= i/2; j++)
                {
                    if (i % j ==0)
                    {
                        Prime =0;
                        break;
                    }
                }
            if (Prime ==1)
            {
                printf("\n%d", i);
            }
        }
    return 0;
}
