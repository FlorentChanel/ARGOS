// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString
char * ex_0292_DuplicateString(const char *source)
{
    if (source == NULL) 
    {
        return NULL;
    }
    char *copy;
    size_t size = strlen(source);
    copy = malloc(((1+size) * sizeof(char)));
    if (copy == NULL)
    {
        return NULL;
    }
    for(size_t i=0; i<size ; i++)
    {
        copy[i]=source[i];
    }
    copy[size]='\0';
    return copy;
}