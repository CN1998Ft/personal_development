#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int   *items;
    size_t capacity;
    size_t count;
} Numbers;

#define da_append(xs, x)                                                   \
    do                                                                     \
    {                                                                      \
        if (xs.count >= xs.capacity)                                       \
        {                                                                  \
            if (xs.capacity == 0)                                          \
            {                                                              \
                xs.capacity = 256;                                         \
            }                                                              \
            else                                                           \
            {                                                              \
                xs.capacity *= 2;                                          \
            }                                                              \
            xs.items = realloc(xs.items, xs.capacity * sizeof(*xs.items)); \
        }                                                                  \
        xs.items[xs.count++] = x;                                          \
    } while (0)

#endif  // DYNAMIC_ARRAY_H
