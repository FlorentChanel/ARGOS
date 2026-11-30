// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0114_AccumulateStats.h"

// Function definitions
// TODO: implement ex_0114_AccumulateStats
void ex_0114_AccumulateStats(int values[], int nb,int *sum,double *mean)
{
    *sum = 0;
    for (int i = 0; i < nb; i++)
    {
        *sum= *sum + values[i];
    }
    *mean = (double)(*sum) / nb;
}