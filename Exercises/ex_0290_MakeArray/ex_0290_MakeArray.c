// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0290_MakeArray.h"

// Function definitions
// TODO: implement ex_0290_MakeArray
int * ex_0290_MakeArray(size_t n)
{
    int *values;
    values = malloc(n*sizeof(int));
    if (values==NULL)
    {
        return NULL;
    }
    for(size_t i=0; i<n ; i++)
    {
        values[i]=(int)(i+1);
    }
    return values;
}