#include <stdio.h>
#include <stdlib.h>

void hello_name(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Please write your name after the program name: \n");
    }
    else
    {
        printf("Hello %s\n", argv[1]);
    }
}

void two_numbers(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Please write two numbers after the program name\n");
    }
    else
    {
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        printf("%d + %d = %d\n", a, b, a + b);
    }
}

int main(int argc, char *argv[])
{
    if (argc < 3)
    {
        hello_name(argc, argv);
    }
    two_numbers(argc, argv);
    return EXIT_SUCCESS;
}
