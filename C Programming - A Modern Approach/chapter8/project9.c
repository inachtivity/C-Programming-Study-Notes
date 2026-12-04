/*
 * 9. Write a program that generates a "random walk" across a 10 x 10 array.
 * The array will contain characters (all '.' initially). The program must
 * randomly "walk" from element to element, always going up, down, left, or
 * right by one element. The elements visited by the program will be labeled
 * with the letters A through Z, in the order visited. Here's an example of
 * the desired output:
 *
 * A . . . . . . . . .
 * B C D . . . . . . .
 * . F E . . . . . . .
 * H G . . . . . . . .
 * I . . . . . . . . .
 * J . . . . . . . Z .
 * K . . R S T U V Y .
 * L M P Q . . . W X .
 * . N O . . . . . . .
 * . . . . . . . . . .
 *
 * Hint: Use the srand and rand functions (see deal.c) to generate random
 * numbers. After generating a number, look at its remainder when divided
 * by 4. There are four possible values for the remainder - 0, 1, 2, and 3 -
 * indicating the direction of the next move. Before performing a move,
 * check that (a) it won't go outside the array, and (b) it doesn't take us
 * to an element that already has a letter assigned. If either condition
 * is violated, try moving in another direction. If all four directions
 * are blocked, the program must terminate. Here's an example of premature
 * termination:
 *
 * A B G H I . . . . .
 * . C F . J K . . . .
 * . D E . M L . . . .
 * . . . . N O . . . .
 * . . W X Y P Q . . .
 * . . V U T S R . . .
 * . . . . . . . . . .
 * . . . . . . . . . .
 * . . . . . . . . . .
 * . . . . . . . . . .
 *
 * Y is blocked on all four sides, so there's no place to put Z.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

int main(void)
{
    int arr[N][N];
    int r = 0, c = 0;
    int next_step;
    char step = 'B';

    for (int row = 0; row < N; row++)
    {
        for (int col = 0; col < N; col++)
        {
            arr[row][col] = '.';
        }
    }

    arr[0][0] = 'A';

    srand((unsigned) time(NULL));

    while(step <= 'Z')
    {

        next_step = rand() % 4;
        if ((r == 0 || arr[r - 1][c] != '.') && 
            (r == N - 1 || arr[r + 1][c] != '.') && 
            (c == 0 || arr[r][c - 1] != '.') && 
            (c == N - 1 || arr[r][c + 1] != '.')) 
        {
            break;
        }
        else {
            switch (next_step)
            {
                case 0: // up
                    if (r - 1 < 0)
                        break;
                    else if (arr[r - 1][c] == '.')
                        r--;
                    break;
                case 1: //down
                    if (r + 1 >= N)
                        break;
                    else if (arr[r + 1][c] == '.')
                        r++;
                    break;
                case 2: //left
                    if (c - 1 < 0)
                        break;
                    else if (arr[r][c - 1] == '.')
                        c--;
                    break;
                case 3: // right
                    if (c + 1 >= N)
                        break;
                    else if (arr[r][c + 1] == '.')
                        c++;
                    break;
            }
        }
        
        if (arr[r][c] == '.')
        {
            arr[r][c] = step;
            step++;
        }
    }

    // for printing
    for (int row = 0; row < N; row++)
    {
        for (int col = 0; col < N; col++)
        {
            printf("%c ", arr[row][col]);
        }
        printf("\n");
    }


    return 0;
}
