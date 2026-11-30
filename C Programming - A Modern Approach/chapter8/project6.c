/*
 * The prototypical Internet newbie is a fellow named B1FF, who has a unique
 * way of writing messages. Here's a typical B1FF communiqué:
 *
 * H3Y DUD3, C 15 R1LLY C00L!!!!!!!!!
 *
 * Write a "B1FF filter" that reads a message entered by the user and translates
 * it into B1FF-speak:
 *
 * Enter message: Hey dude, C is rilly cool
 * In B1FF-speak: H3Y DUD3, C 15 R1LLY C00L!!!!!!!!!!
 *
 * Your program should convert the message to upper-case letters, substitute
 * digits for certain letters (A→4, B→8, E→3, I→1, O→0, S→5), and then append
 * 10 or so exclamation marks.
 *
 * Hint: Store the original message in an array of characters, then go back
 * through the array, translating and printing characters one by one.
*/

#include <stdio.h>
#include <ctype.h>

#define ARR_LEN(a) ((int) (sizeof(a) / sizeof(a[0])))
#define CHAR_LIMIT 100

void b1ff_speak(int message_len, char message[]);

int main(void)
{

    char og_message[CHAR_LIMIT];
    int message_len = 0;

    printf("Enter Message: ");
    for (int i = 0; i < ARR_LEN(og_message); i++)
    {
        if (scanf("%c", &og_message[i]) != 1)
            break;
        if (og_message[i] == '\n')
            break;
        message_len++;
    }

    printf("In B1FF-speak: ");
    
    b1ff_speak(message_len, og_message);

    return 0;
}

void b1ff_speak(int message_len, char message[])
{
    for (int i = 0; i < message_len; i++)
    {
        if (isalnum((unsigned char)message[i]))
        {
            message[i] = toupper((unsigned char)message[i]);
            
            switch(message[i])
            {
                case 'A':
                    message[i] = '4';
                    break;

                case 'B':
                    message[i] = '8';
                    break;
                case 'E':
                    message[i] = '3';
                    break;
                case 'I':
                    message[i] = '1';
                    break;
                case 'O':
                    message[i] = '0';
                    break;
                case 'S':
                    message[i] = '5';
                    break;
                
            }
        }
    }

    for (int j = 0; j < message_len; j++)
    {
        if (message[j] == '\n')
            break;
        else
            printf("%c", message[j]);
    }
    printf("!!!!!!!!!!\n");
}
