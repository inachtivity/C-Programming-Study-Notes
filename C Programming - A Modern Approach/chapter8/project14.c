/*
 * 14. Write a program that reverses the words in a sentence:
 *
 * Enter a sentence: you can cage a swallow can't you?
 * Reversal of sentence: you can't swallow a cage can you?
 *
 * Hint: Use a loop to read the characters one by one and store them in a
 * one-dimensional char array. Have the loop stop at a period, question mark,
 * or exclamation point (the "terminating character"), which is saved in a
 * separate char variable. Then use a second loop to search backward through
 * the array for the beginning of the last word. Print the last word, then
 * search backward for the next-to-last word. Repeat until the beginning of
 * the array is reached. Finally, print the terminating character.
*/
#include <stdio.h>

#define N 100

void print_reverse(const char user_input[], int terminating_index);

int main(void)
{

    char user_input[N];
    int terminating_index = -1;

    printf("Enter a sentence: ");

    for (int i = 0; i < N; i++)
    {
        if (scanf("%c", &user_input[i]) != 1 || 
            user_input[i] == '\n')
            break;
            
        if (user_input[i] == '!' || 
            user_input[i] == '.' || 
            user_input[i] == '?')
        {
            terminating_index = i;
            break;
        }
    }

    if (terminating_index == -1)
    {
        printf("Expected '.', '?', or '!'.\n");
    }  
    else 
        print_reverse(user_input, terminating_index);
        

    return 0;
}

void print_reverse(const char user_input[], int terminating_index)
{
    printf("Reversal of sentence: ");

    for (int i = terminating_index - 1; i >= 0; i--)
    {
        if (i == 0 || user_input[i - 1] == ' ')
        {
            int j = i;
            while (j < terminating_index && user_input[j] != ' ')
            {
                printf("%c", user_input[j]);
                j++;
            }
            if (i != 0)
                printf(" ");
        }
    }
    printf("%c\n", user_input[terminating_index]);
}