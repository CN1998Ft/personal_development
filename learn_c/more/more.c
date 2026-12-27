#include <stdio.h>
#include <time.h>
#include <stdlib.h>
// Unity build
#include "calc.c"
#include <stdint.h>

void time1()
{
    time_t currentTime;
    time(&currentTime);
    printf("Current time is: %s", ctime(&currentTime));
}

void time2()
{
    time_t     now = time(NULL);
    struct tm *t   = localtime(&now);

    printf("Year: %d\n", t->tm_year + 1900);
    printf("Month: %d\n", t->tm_mon + 1);
    printf("Day: %d\n", t->tm_mday);
    printf("Hour: %d\n", t->tm_hour);
    printf("Minute: %d\n", t->tm_min);
    printf("Second: %d\n", t->tm_sec);
}

void time3()
{
    time_t     now = time(NULL);
    struct tm *t   = localtime(&now);
    char       buffer[100];

    strftime(buffer, sizeof(buffer), "%d-%m-%Y %H:%M:%S", t);
    printf("Formatted time: %s\n", buffer);
}

void random_exercise()
{
    int r = rand();
    printf("%d\n", r);
    srand(time(NULL));
    printf("%d\n", rand());
    printf("%d\n", rand());
    printf("%d\n", rand());

    int x = rand() % 10;
    printf("%d\n", x);

    int min = 10;
    int max = 20;
    x       = rand() % (max - min + 1) + min;
    printf("%d\n", x);

    int dice1 = (rand() % 6) + 1;
    int dice2 = (rand() % 6) + 1;
    printf("You rolled %d and %d (total = %d)\n", dice1, dice2, dice1 + dice2);
}

void include_macro()
{
#define SQUARE(x) ((x) * (x))  // prevent error when calling like SQUARE(11+3)
#define PI        3.14
    printf("The value of PI is: %.2f\n", PI);
    printf("Square of 4 is: %d\n", SQUARE(4));
#ifdef DEBUG
    printf("Debug mode is ON\n");
#endif
    printf("5 + 5 = %d\n", add(5, 5));
    printf("6 - 4 = %d\n", subtract(6, 4));
}

void store_class()
{
    static int myNum =
        0;  // Keep the variable and its value across different functions/scope
    myNum++;
    printf("num = %d\n", myNum);
}

void register_example()
{
    register int count = 0;
    printf("The Counter: %d\n", count);
}

#ifdef EXTERN
void extern_keyword()
{
    extern int shared;
    printf("The Shared = %d\n", shared);
}
#endif

void bitwise_op()
{
    int a = 6;  // 0110
    int b = 3;  // 0011

    int result = a & b;
    printf("AND Result: %d\n", result);
    printf("OR result: %d\n", a | b);
    printf("XOR result: %d\n", a ^ b);
    printf("NOT result: %d\n", ~a);
    printf("Left Shift result of %d: %d\n", a, a << b);
    a = 12;
    printf("Right Shift result of %d: %d\n", a, a >> b);
#define READ  1
#define WRITE 2
#define EXEC  4
    int permission = READ | WRITE;
    printf("permission in binary: %d\n", permission);
    if (permission & READ)
    {
        printf("Read allowed: %d\n", permission & READ);
    }
    if (permission & WRITE)
    {
        printf("Write allowed: %d\n", permission & WRITE);
    }
    if (!(permission & EXEC))
    {
        printf("No execute allowed: %d\n", permission & EXEC);
    }
}

void fixed_width_integer()
{
    int8_t  a = 100;
    int16_t b = 3000;
    int32_t c = 2000000;
    int64_t d = 9000000000;
    printf("%d ", a);
    printf("%d ", b);
    printf("%d ", c);
    printf("%lld\n", d);

    uint8_t battery = 87;
    printf("Battery level is %u out of 100\n", battery);
    printf("The a is %c\n", a);
}

int main()
{
    time1();
    time2();
    time3();

    random_exercise();

    include_macro();

    store_class();
    store_class();
    store_class();
    register_example();
#ifdef EXTERN
    extern_keyword();
#endif

    bitwise_op();

    fixed_width_integer();

    return 0;
}
