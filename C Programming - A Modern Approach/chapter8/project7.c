/*
 * 7. Write a program that reads a 5 x 5 array of integers 
 * and then prints the
 * row sums and the column sums:
 *
 * Enter row 1: 8 3 9 0 10
 * Enter row 2: 3 5 17 1 1
 * Enter row 3: 2 8 6 23 1
 * Enter row 4: 15 7 3 2 9
 * Enter row 5: 6 14 2 6 0
 *
 * Row totals: 30 27 40 36 28
 * Column totals: 34 37 37 32 21
*/

#include <stdio.h>

#define N 5

int store_user_input(int arr_len, int arr[][N], int row_index);
void row_sum(int arr[][N], int row_total[N], int row_index);
void col_sum(int arr[][N], int col_total[N], int row_index);

int main(void)
{
    int arr[N][N];
    int row_total[N] = { 0 };
    int col_total[N] = { 0 };

    for (int i = 0, row = 1; i < N; i++, row++)
    {
        printf("Enter row %d: ", row);
        if (store_user_input(N, arr, i) == 1)
        {
            printf("Failed to store user input.\n");
            return 1;
        }
    }

    for (int j = 0; j < N; j++) 
    {
        row_sum(arr, row_total, j);
    }

    for (int p = 0; p < N; p++)
    {
        col_sum(arr, col_total, p);
    }

    printf("\n");

    printf("Row totals: ");
    for (int k = 0; k < N; k++) 
    {
        printf("%d ", row_total[k]);
    }

    printf("\n");

    printf("Column Totals: ");
    for (int l = 0; l < N; l++)
    {
        printf("%d ", col_total[l]);
    }

    printf("\n");

    return 0;
}

int store_user_input(int arr_len, int arr[][N], int row_index)
{
    for (int column = 0; column < arr_len; column++)
    {
        if (scanf("%d", &arr[row_index][column]) != 1)
        {
            return 1;
        }
    }
    return 0;
}

void row_sum(int arr[][N], int row_total[N], int row_index)
{
    for (int column = 0; column < N; column++)
    {
        row_total[row_index] += arr[row_index][column];   
    }
}

void col_sum(int arr[][N], int col_total[N], int row_index)
{
    for (int column = 0; column < N; column++)
    {
        col_total[column] += arr[row_index][column];
    }
}
