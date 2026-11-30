// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

// Function definitions
// TODO: implement ex_0190_ReverseInplacePtr
void ex_0190_ReverseInplacePtr(int *array, int size)
{
    for(int i=0;i<(size/2);i++)
    {
        int var = *(array+i);
        *(array+i) = *(array+size-1-i);
        *(array+size-1-i) = var;
    }
}