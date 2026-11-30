// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0110_Minmax.h"

// Function definitions
// TODO: implement ex_0110_Minmax
void ex_0110_Minmax(int a, int b, int c, int *min, int *max)
{
    if (a <= b && a <= c)
    {
        *min = a;
        if (b >= c)
        {
            *max = b;
        }
        else 
        {
            *max = c;
        }
    }
    else if (b <= c && b <= a)
    {
        *min = b;
        if (a >= c)
        {
            *max = a;
        }
        else 
        {
            *max = c;
        }
    }
    else
    {
       *min = c;
       if (a >= b)
       {
        *max = a;
       } 
       else
       {
        *max = b;
       }
    }

}