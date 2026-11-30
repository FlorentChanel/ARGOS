// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0111_DivMod.h"

// Function definitions
// TODO: implement ex_0111_DivMod
void ex_0111_DivMod(int total, int div, int *q, int *rest)
{
    *q = (int)(total / div);
    *rest = total % div;
}