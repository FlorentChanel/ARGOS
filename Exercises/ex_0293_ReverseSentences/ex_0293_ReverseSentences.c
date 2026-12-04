// Author: HE-Arc

// Standard includes
#include <stddef.h>

// Local includes
#include "ex_0293_ReverseSentences.h"

// Function definitions
// TODO: implement ex_0293_ReverseSentences
void ex_0293_ReverseSentences(const char *sentences[], size_t size)
{   
    const char *temp;
    for(size_t i=0;i<(size/2);i++)
    {
        temp = sentences[i];
        sentences[i]=sentences[size-i-1];
        sentences[size-i-1]=temp;
    }
}