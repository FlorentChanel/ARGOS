// Author: HE-Arc

#ifndef EX_0200_DYNAMICVECTOR_H
#define EX_0200_DYNAMICVECTOR_H

// Standard includes

// Local includes

// Types
typedef struct
{
  int *data;
  int size;
  int capacity;
} Vector;

// Function prototypes
int ex_0200_DynamicVector(Vector *v, int value);
#endif // EX_0200_DYNAMICVECTOR_H