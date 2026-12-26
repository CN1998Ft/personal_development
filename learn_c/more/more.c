#include <stdio.h>
#include <time.h>
#include <stdlib.h>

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
}

int main()
{
    time1();
    time2();
    time3();

    random_exercise();

    return 0;
}
