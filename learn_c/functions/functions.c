#include <stdio.h>
#include <math.h>
#include <stdlib.h>

// Global scope
int x = 10;

// functions declaration
void declare_function();

int return_x_y(int x, int y);

void outer_func();
void inner_func();

int sum(int k);

void countdown(int n);

int factorial(int n);

int add_p(int x, int y);

// functions definition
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

int addTen(int *x)
{
    *x = *x + 10;
    return 0;
}

int swap(int *a, int *b)
{
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
    return 0;
}

void minMax(int ages[], int length, int *min, int *max)
{
    *min = ages[0];
    *max = ages[0];
    for (int i = 1; i < length; i++)
    {
        if (ages[i] < *min)
        {
            *min = ages[i];
        }
        if (ages[i] > *max)
        {
            *max = ages[i];
        }
    }
}

void local_scope()
{
    int x = 5;
    printf("The local scope of x is: %d\n", x);
}

void global_scope()
{
    printf("The global scope of x is: %d\n", x);
}

// inline functions: the compiler will copy the function code to the call place
// rather than jumping to the function definition.

static inline int add(int a, int b)
{
    return a + b;
}

int add_p(int x, int y)
{
    return x + y;
}

void greetMorning()
{
    printf("Good morning!!!\n");
}

void greetEvening()
{
    printf("Good evening!!!\n");
}

void greetNight()
{
    printf("Good night!!!\n");
}

void greet(void (*func)())
{
    func();
}

void p_add(int a, int b)
{
    printf("Result of add is: %d\n", a + b);
}

void p_subtract(int a, int b)
{
    printf("Result of subtract is: %d\n", a - b);
}

void p_multiply(int a, int b)
{
    printf("Result of multiply is: %d\n", a * b);
}

void sayHello()
{
    printf("Hello from the callback!\n");
}

void runCallback(void (*callback)())
{
    printf("Before the callback function...\n");
    callback();
    printf("After calling the callback function.\n");
}

void addNumber(int a, int b)
{
    printf("The sum is: %d\n", a + b);
}

void calculate(void (*callback)(int, int), int x, int y)
{
    callback(x, y);
}

int compare(const void *a, const void *b)
{
    int x = *(int *)a;
    int y = *(int *)b;
    return x - y;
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

    // Pass reference to the function
    int myNum = 5;
    addTen(&myNum);
    printf("The updated myNum is: %d.\n", myNum);

    int a = 10;
    int b = 20;
    printf("The a is: %d, and the b is: %d.\n", a, b);
    swap(&a, &b);
    printf("The swapped a is: %d, and the swapped b is: %d.\n", a, b);

    int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
    int lowest, highest;
    minMax(ages, 8, &lowest, &highest);
    printf("The highest age is: %d\n", highest);
    printf("The lowest age is: %d\n", lowest);
    local_scope();
    // printf("The global scope of x is: %d\n", x);
    global_scope();
    declare_function();
    printf("The declare and define function with sum of x and y: %d\n",
           return_x_y(10, 12));

    outer_func();

    printf("The square root of 16 is: %d\n", (int)sqrt(16));
    printf("The ceil of 1.4 is: %f\n", ceil(1.4));
    printf("The floor of 1.4 is: %f\n", floor(1.4));
    printf("The 4 to the power of 3 is: %f\n", pow(4, 3));

    // Inline function call
    printf("The inline function calling: %d\n", add(5, 3));

    // recursion
    printf("The sum of 1 + ... + 10 is: %d\n", sum(10));
    printf("The countdown: \n");
    countdown(5);

    printf("The factorial of 5 is: %d\n", factorial(5));

    int (*ptr)(int, int) = add;
    int result           = ptr(10, 15);
    printf("the function pointer returns: %d\n", result);

    greet(greetMorning);
    greet(greetEvening);

    void (*greetings[3])() = {greetMorning, greetEvening, greetNight};
    for (int i = 0; i < 3; i++)
    {
        greetings[i]();
    }

    int choice, x = 10, y = 5;

    void (*operation[3])(int, int) = {p_add, p_subtract, p_multiply};
    printf("x = %d, y = %d\n", x, y);
    printf("Choose an operation:\n");
    printf("1: add\n2: subtract\n3: mutiply\n");
    scanf("%d", &choice);
    if (choice <= 3 && choice > 0)
    {
        operation[--choice](x, y);
    }
    else
    {
        printf("Operation not available!\n");
    }

    runCallback(sayHello);

    calculate(addNumber, 5, 3);

    int numbers[] = {5, 2, 9, 1, 7};
    int size      = sizeof(numbers) / sizeof(numbers[0]);
    qsort(numbers, size, sizeof(int), compare);
    for (int i = 0; i < size; i++)
    {
        (i == size - 1) ? printf("%d\n", numbers[i])
                        : printf("%d ", numbers[i]);
    }
    return 0;
}

// define the declared functions
void declare_function()
{
    printf("The functions is first declared and then defined\n");
}

int return_x_y(int x, int y)
{
    return x + y;
}

void inner_func()
{
    printf("This is the inner function.\n");
}

void outer_func()
{
    printf("This is the outer function, will call the inner funciton:\n");
    inner_func();
}

int sum(int k)
{
    if (k > 0)
    {
        return k + sum(k - 1);
    }
    else
    {
        return 0;
    }
}

void countdown(int n)
{
    if (n > 0)
    {
        printf("%d\n", n);
        countdown(n - 1);
    }
}

int factorial(int n)
{
    if (n > 1)
    {
        return n * factorial(n - 1);
    }
    else
    {
        return 1;
    }
}
