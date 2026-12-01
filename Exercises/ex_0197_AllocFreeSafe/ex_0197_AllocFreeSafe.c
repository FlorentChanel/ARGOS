// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int ex_0197_AllocFreeSafe(int **values, int size)
{
    int count;
    if(*values != NULL)
    {
        free(*values);
        *values=NULL;
    }

    if (size > 0)
    {
        *values = malloc(size*sizeof(int));
        if (*values == NULL)
        {
            return -1;
        }
        for (int i=0; i < size; i++)
        {
            *(*values+i)=0;
        }
        count = size;
        return count;
    }
    else
    {
       *values=NULL;
       count = 0;
       return count;
    }
}