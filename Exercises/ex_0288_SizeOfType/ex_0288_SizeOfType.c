// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char *typeName, size_t count)
{
    size_t size;
    if (typeName == NULL)
    {
        return 0;
    }
    else if ( (strcmp("char", typeName) == 0) )
    {
        size=(count*sizeof(char));
    }
    else if ( (strcmp("char *", typeName) == 0) )
    {
        size=(count*sizeof(char *));
    }
        else if ( (strcmp("int", typeName) == 0) )
        {
            size=(count*sizeof(int));
        }
        else if ( (strcmp("int *", typeName) == 0) )
        {
            size=(count*sizeof(int *));
        }
            else if ( (strcmp("double", typeName) == 0) )
            {
            size=(count*sizeof(double));
            }
            else if ( (strcmp("double *", typeName) == 0) )
            {
            size=(count*sizeof(double *));
            }
    else 
    {
       size = 0;
    }
    return size;
}