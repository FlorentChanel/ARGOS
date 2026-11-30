// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0115_ClampInplace.h"

// Function definitions
// TODO: implement ex_0115_ClampInplace
void ex_0115_ClampInplace(int *num, int min, int max)
{
    if (*num < min)
    {
        *num = min;
    }
    else if (*num > max)
    {
        *num = max;
    }
}