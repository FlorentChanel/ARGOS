// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0182_StringViaPtr.h"

// Function definitions
// TODO: implement ex_0182_StringViaPtr
int ex_0182_StringViaPtr(const char *tab)
{
    int i = 0;
    while (*tab != '\0')
    {
        tab++;
        i++;
    }
    return i;
}