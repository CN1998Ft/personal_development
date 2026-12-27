#include <stdio.h>
#include <stdint.h>

typedef int8_t  int8;
typedef int16_t int16;
typedef int32_t int32;
typedef int64_t int64;

int main()
{
    printf("The size of long is: %zu\n", sizeof(long));
    printf("The size of int64_t is: %zu\n", sizeof(int64));
    printf("The size of long long is: %zu\n", sizeof(long long));
    printf("The size of char is %zu\n", sizeof(char));
}
