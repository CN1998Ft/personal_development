#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

typedef int8_t  int8;
typedef int16_t int16;
typedef int32_t int32;
typedef int64_t int64;

int all_characters_print(char *s)
{
    int i = 0;
    while (s[i] != '\0')
    {
        printf("%c ", s[i]);
        i++;
    }
    printf("\n");
    return i;
}

int uniqueChar(char *s)
{
    unsigned char seen[256] = {0};
    int           count     = 0;

    if (!s)
        return 0;

    for (int i = 0; s[i] != '\0'; i++)
    {
        unsigned char c = (unsigned char)s[i];
        if (!seen[c])
        {
            seen[c] = 1;
            count++;
        }
    }
    return count;
}

int main()
{
    printf("The size of long is: %zu\n", sizeof(long));
    printf("The size of int64_t is: %zu\n", sizeof(int64));
    printf("The size of long long is: %zu\n", sizeof(long long));
    printf("The size of char is %zu\n", sizeof(char));
    char string[] = "what";
    int  result   = all_characters_print(string);
    printf("there are total %d characters in the string\n", result);
    result = uniqueChar(string);
    printf("Unique char is: %d\n", result);
    return EXIT_SUCCESS;
}
