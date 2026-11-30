// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0033_SwapPtr.h"

// Function definitions
// TODO: implement ex_0033_SwapPtr
void ex_0033_SwapPtr(int *x, int *y)
{
    int buf1;
    buf1 = *x;
    *x = *y;
    *y = buf1;
}
