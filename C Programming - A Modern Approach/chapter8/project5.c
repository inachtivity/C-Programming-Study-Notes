/*
* Modify the interest.c program of Section 8.1 
* so that it compounds interest monthly instead of annually. 
* The form of the output shouldn’t change; 
* the balance should still be shown at annual intervals.
*/

#include <stdio.h>

#define ARRAY_LENGTH(a) ((int) (sizeof(a) / sizeof(a[0])))
#define INITIAL_BALANCE 100
#define MONTHS_PER_YEAR 12.0f

void compound_monthly(int interest, int bal_len, double balances[]);

int main(void){
    
    int i, interest, num_years, year;
    double balances[5];

    printf("Enter interest rate: ");
    scanf("%d", &interest);

    printf("Enter number of years: ");
    scanf("%d", &num_years);
    
    printf("\nYears");

    for (i = 0; i < ARRAY_LENGTH(balances); i++) 
    {
        printf("%6d%%", interest + i);
        balances[i] = INITIAL_BALANCE;
    }
    printf("\n");

    for (year = 1; year <= num_years; year++)
    {
        printf("%3d\t", year);
        
        compound_monthly(interest, ARRAY_LENGTH(balances), balances);

        for (i = 0; i < ARRAY_LENGTH(balances); i++)
        {
            printf("%7.2f", balances[i]);
        }

        printf("\n");
    }

    printf("\n");
    return 0;
}

void compound_monthly(int interest, int bal_len, double balances[])
{
    for (int i = 0; i < bal_len; i++)
    {
        double monthly_rate = ((interest + i)/ MONTHS_PER_YEAR) / 100.0;
        
        for (int month = 0; month < MONTHS_PER_YEAR; month++)
        {
            balances[i] += balances[i] * monthly_rate;
        }
    }
}