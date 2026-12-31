
#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

/******************************************************************************
 * Function Name : getString
 * Description   : Reads a complete string from standard input.
 *                 Dynamically allocates memory according to input length.
 * Arguments     : None
 * Return Value  : Returns pointer to the allocated string.
 *                 Returns NULL if memory allocation fails or EOF occurs.
 * Note          : The calling function must free the allocated memory.
 ******************************************************************************/

char *getString(void)
{
    char *str;
    char *temp;
    int ch;
    int i = 0;
    int size = 10;

    /* Allocate initial memory for the string. */
    str = (char *)malloc(size * sizeof(char));

    if (str == NULL)
    {
        printf("Memory allocation failed!\n");
        return NULL;
    }

 //   printf("Enter string: ");

    /* Read characters until Enter or EOF is encountered. */
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        /* Increase memory when the allocated space is insufficient. */
        if (i >= size - 1)
        {
            size *= 2;

            temp = (char *)realloc(str, size * sizeof(char));

            if (temp == NULL)
            {
                free(str);
                printf("Memory allocation failed!\n");
                return NULL;
            }

            str = temp;
        }

        str[i++] = (char)ch;
    }

    /* Handle EOF when no characters were entered. */
    if (ch == EOF && i == 0)
    {
        free(str);
        return NULL;
    }

    /* Add the null character to terminate the string. */
    str[i] = '\0';

    return str;
}

