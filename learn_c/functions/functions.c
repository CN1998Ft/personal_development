#include <stdio.h>

void myFunctions()
{
    printf("I just got executed!\n");
}

void calculateSum(int x, int y)
{
    int sum = x + y;
    printf("The sum of x + y is: %d\n", sum);
}

void hello_name(char name[])
{
    printf("Hello %s\n", name);
}

void hello_name_age(char name[], int age)
{
    printf("Hello %s. You are %i years old\n", name, age);
}

void passArray(int myArrays[5])
{
    for (int i = 0; i < 5; i++)
    {
        printf("The %d element of array is: %d\n", i, myArrays[i]);
    }
}

int return_int(int x)
{
    return x + 5;
}

int return_int_2(int x, int y)
{
    return x + y;
}

float toCelsius(float fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32.0);
}

int main()
{
    printf("Hello world from functions.c\n");
    myFunctions();
    calculateSum(3, 5);
    calculateSum(8, 2);
    calculateSum(15, 15);
    hello_name("Liam");
    hello_name("Jenny");
    hello_name("Anja");
    hello_name_age("Liam", 3);
    hello_name_age("Jenny", 14);
    hello_name_age("Anja", 30);
    int myNumbers[5] = {10, 20, 30, 40, 50};
    passArray(myNumbers);

    printf("The result of return_int is: %d\n", return_int(3));

    printf("The result of return_int_2 is: %d\n", return_int_2(3, 5));

    int myArrays[5];
    for (int i = 0; i < 5; i++)
    {
        myArrays[i] = return_int_2(i, i * 2);
    }
    passArray(myArrays);

    float f_value = 98.8;
    float celsius = toCelsius(f_value);
    printf("Fahrenheit value is: %.2f\n", f_value);
    printf("The converted celsius value is: %.2f\n", celsius);

    return 0;
}
