/*
 * 17. Write a program that prints an n x n magic square (a square arrangement
 * of the numbers 1, 2, ..., n^2 in which the sums of the rows, columns, and
 * diagonals are all the same). The user will specify the value of n:
 *
 * This program creates a magic square of a specified size.
 * The size must be an odd number between 1 and 99.
 * Enter size of magic square: 5
 *    17   24    1    8   15
 *    23    5    7   14   16
 *     4    6   13   20   22
 *    10   12   19   21    3
 *    11   18   25    2    9
 *
 * Store the magic square in a two-dimensional array. Start by placing the
 * number 1 in the middle of row 0. Place each of the remaining numbers
 * 2, 3, ..., n^2 by moving up one row and over one column. Any attempt to go
 * outside the bounds of the array should "wrap around" to the opposite side
 * of the array. For example, instead of storing the next number in row -1,
 * we would store it in row n - 1 (the last row). Instead of storing the next
 * number in column n, we would store it in column 0. If a particular array
 * element is already occupied, put the number directly below the previously
 * stored number. If your compiler supports variable-length arrays, declare
 * the array to have n rows and n columns. If not, declare the array to have
 * 99 rows and 99 columns.
 */

#include <stdio.h>

void place_num(int square_size, int magic_square[square_size][square_size]);

int main(void)
{

    int n;

    printf("Enter size of magic square: ");
    do
    {
        if (scanf("%d", &n) != 1)
        {
            printf("Error: Failed to read the input.\n");
            return 1;
        }

        if (n % 2 == 0 || n < 1 || n > 99)
            printf("Please enter an odd number between 1 and 99: ");

    } while (n % 2 == 0 || n < 1 || n > 99);

    int magic_square[n][n];

    for(int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            magic_square[i][j] = 0;

    place_num(n, magic_square);

    for(int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", magic_square[i][j]);
        }
        printf("\n");

    }    

    return 0;
}


void place_num(int square_size, int magic_square[square_size][square_size])
{

    int num = 1, row = 0;
    int col = square_size / 2;
    magic_square[row][col] = num;

    while (num < (square_size * square_size))
    {
        num++;
        row--;
        col++;



        if (row < 0)
        {
            row = square_size - 1;
        }
        if (col >= square_size)
        {
            col = 0;
        }

        if (magic_square[row][col] != 0)
        {
                row += 2;
                col -= 1;

                if (row >= square_size)
                {
                    row = 0 + 1;
                }
                if (col < 0)
                {
                    col = square_size - 1;
                }
        }

        magic_square[row][col] = num;

    } 

    
}