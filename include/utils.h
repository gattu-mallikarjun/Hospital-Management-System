
#ifndef UTILS_H
#define UTILS_H

/******************************************************************************
 * Function Name : getString
 * Description   : Reads a complete string from standard input using
 *                 dynamic memory allocation.
 * Arguments     : None
 * Return Value  : Returns a pointer to the dynamically allocated string.
 *                 Returns NULL if memory allocation or input fails.
 * Note          : The calling function must free the allocated memory.
 ******************************************************************************/
char *getString(void);

#endif

