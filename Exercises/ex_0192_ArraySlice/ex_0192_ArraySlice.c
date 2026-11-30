// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0192_ArraySlice.h"

// Function definitions
// TODO: implement ex_0192_ArraySlice
int ex_0192_ArraySlice(const int *source, int size, int start, int end, int *destination)
{
    int count;
    if( start<0 || start>end || end>size )
    {
        return -1;
    }
    for(int i=0; i<end; i++)
    {
        *(destination+i)=*(source+i+start);
    }
    return count=(end-start);
}