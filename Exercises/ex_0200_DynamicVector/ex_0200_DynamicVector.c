// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *v, int value)
{
    int count;
    if (v->capacity>v->size)
    {
        
    }
    else
    {   
        int new_capacity;
        if(v->data==NULL)
        {
            new_capacity=1;
        }
        else
        {
            new_capacity=2*v->capacity;
        }
        int *ptr_temp;
        ptr_temp=v->data;
        v->data = malloc(new_capacity*sizeof(int));
        if (v->data == NULL)
        {
            v->data=ptr_temp;
            return -1;
        }
        for (int i=0; i<v->size; i++)
        {
            v->data[i]=ptr_temp[i];
        }
        free(ptr_temp);
        v->capacity = new_capacity;
        
    }
    v->data[v->size]=value;
    v->size++;
    count = v->size;
    return count;
}