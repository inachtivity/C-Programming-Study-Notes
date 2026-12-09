/*
 * 15. One of the oldest known encryption techniques is the Caesar cipher,
 * attributed to Julius Caesar. It involves replacing each letter in a message
 * with another letter that is a fixed number of positions later in the
 * alphabet. (If the replacement would go past the letter Z, the cipher
 * "wraps around" to the beginning of the alphabet. For example, if each letter
 * is replaced by the letter two positions after it, then Y would be replaced
 * by A, and Z would be replaced by B.) Write a program that encrypts a message
 * using a Caesar cipher. The user will enter the message to be encrypted and
 * the shift amount (the number of positions by which letters should be
 * shifted):
 *
 * Enter message to be encrypted: Go ahead, make my day.
 * Enter shift amount (1-25): 3
 * Encrypted message: Jr dkhdg, pdnh pb gdb.
 *
 * Notice that the program can decrypt a message if the user enters 26 minus
 * the original key:
 *
 * Enter message to be encrypted: Jr dkhdg, pdnh pb gdb.
 * Enter shift amount (1-25): 23
 * Encrypted message: Go ahead, make my day.
 *
 * You may assume that the message does not exceed 80 characters. Characters
 * other than letters should be left unchanged. Lower-case letters remain
 * lower-case when encrypted, and upper-case letters remain upper-case.
 * Hint: To handle the wrap-around problem, use the expression
 * ((ch - 'A') + n) % 26 + 'A' to calculate the encrypted version of an
 * upper-case letter, where ch stores the letter and n stores the shift
 * amount. (You'll need a similar expression for lower-case letters.)
*/

#include <stdio.h>
#include <ctype.h>

#define N 80

int store_input(char message[]);
void encrypt(char message[], int message_len, int shift_amount);

int main(void)
{
    char message[N];
    int shift_amount;

    printf("Enter message to be encrypted: ");
    int message_len = store_input(message);
    if (message_len == -1)
    {
        printf("Error: Could not read the message.\n");
        return 1;
    }

    printf("Enter shift amount (1-25): ");
    if (scanf("%d", &shift_amount) != 1)
    {
        printf("Error: Could not read the shift amount. Expected an integer between 1-25.\n");
        return 1;
    }
    while (shift_amount > 25 || shift_amount < 1)
    {
        printf("Shift amount must be from 1 to 25. Try again: ");
        if (scanf("%d", &shift_amount) != 1)
        {
            printf("Error: Could not read the shift amount. Expected an integer between 1-25.\n");
            return 1;
        }
    }   
    encrypt(message, message_len, shift_amount);

    printf("Encrypted message: ");
    for (int i = 0; i < message_len; i++)
    {
        printf("%c", message[i]);
    }

    printf("\n");
    return 0;
}

int store_input(char message[])
{
    int i;
    for (i = 0; i < N; i++)
    {
        if ((scanf("%c", &message[i])) != 1)
        {
            return -1;
        }
        if (message[i] == '\n')
            return i;
    }
    return i;
}

void encrypt(char message[], int message_len, int shift_amount)
{
    for (int i = 0; i < message_len; i++)
    {
        if (isalpha(message[i]))
        {
            if (isupper(message[i]))
                message[i] = ((message[i] - 'A') + shift_amount) % 26 + 'A';
            else  
                message[i] = ((message[i] - 'a') + shift_amount) % 26 + 'a';
        }
    }
}   