#include <stdio.h>

enum Level
{
    Low,
    Medium,
    High,
};

typedef enum
{
    MON,
    TUE,
    WED,
    THU,
    FRI,
    SAT,
    SUN
} Day;

int main()
{
    enum Level myVar;
    myVar = Medium;
    printf("The enums: %d\n", myVar);

    switch (myVar)
    {
    case 0:
        printf("Low Level\n");
        break;
    case 1:
        printf("Medium level\n");
        break;
    case 2:
        printf("High level\n");
        break;
    }

    Day today = WED;
    switch (today)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        printf("Weekdays, suck, when will be Weekends!! OMG\n");
    case 5:
    case 6:
        printf("The WEEKENDS is here, wuhooo!!!\n");
    }

    return 0;
}
