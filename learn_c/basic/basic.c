#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#include "../dynamic_array.h"

void logical_operator()
{
    int a = 200;
    int b = 33;
    int c = 500;
    if (a > b && c > a)
    {
        printf("Both conditions are true\n");
    }
    if (a > b || a > c)
    {
        printf("At least one condition is true\n");
    }

    a = 33;
    b = 200;
    if (!(a > b))
    {
        printf("a is NOT greater than b\n");
    }

    bool isLoggedIn = true;
    bool isAdmin    = false;
    int  securityLevel;

    for (int iteration = 1; iteration < 4; ++iteration)
    {
        securityLevel = iteration;
        if (isLoggedIn && (isAdmin || securityLevel <= 2))
        {
            printf("security level: [%d] Access granted\n", securityLevel);
        }
        else
        {
            printf("security level: [%d] Access denied\n", securityLevel);
        }
    }

    int doorCode = 1337;
    if (doorCode == 1337)
    {
        printf("Correct code.\nThe door is now open.\n");
    }
    else
    {
        printf("Wrong code.\nThe door remains closed.\n");
    }

    int myNum = 10;
    if (myNum > 0)
    {
        printf("The value is a positive number.\n");
    }
    else if (myNum < 0)
    {
        printf("The value is a negative number.\n");
    }
    else
    {
        printf("The value is 0.\n");
    }

    int myAge     = 25;
    int votingAge = 18;

    if (myAge >= votingAge)
    {
        printf("Old enough to vote\n");
    }
    else
    {
        printf("Not old enough to vote.\n");
    }

    myNum = 5;
    if (myNum % 2 == 0)
    {
        printf("%d is even.\n", myNum);
    }
    else
    {
        printf("%d is odd.\n", myNum);
    }

    int temperature = 30;
    if (temperature < 0)
    {
        printf("It's freezing!\n");
    }
    else if (temperature < 20)
    {
        printf("It's cool.\n");
    }
    else
    {
        printf("It's warn.\n");
    }

    isLoggedIn    = true;
    isAdmin       = false;
    securityLevel = 3;

    if (isLoggedIn && (isAdmin || securityLevel <= 2))
    {
        printf("Access granted\n");
    }
    else
    {
        printf("Access denied\n");
    }
}

void switch_statement()
{
    int day = 4;
    switch (day)
    {
    case 1:
        printf("Monday");
        break;
    case 2:
        printf("Tuesday");
        break;
    case 3:
        printf("Wednesday");
        break;
    case 4:
        printf("Thursday");
        break;
    case 5:
        printf("Friday");
        break;
    case 6:
        printf("Saturday");
        break;
    case 7:
        printf("Sunday");
        break;
    default:
        printf("Looking forward to the weekend\n");
    }

    day = 6;
    switch (day)
    {
    case 6:
    case 7:
        printf("Weekend\n");
    default:
        printf("Weekday\n");
    }
}

void while_loop()
{
    int i = 0;
    while (i < 5)
    {
        printf("%d\n", i);
        i++;
    }

    int countDown = 3;
    while (countDown > 0)
    {
        printf("[[%d]]\n", countDown);
        countDown--;
    }
    printf("GO!!!\n");
    i = 0;
    do
    {
        printf("%d\n", i);
        i++;
    } while (i < 5);

    int number;
    do
    {
        printf("Enter a positive number: ");
        scanf("%d", &number);
    } while (number > 0);
}

void for_loop()
{
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("Inside the for loop: [%d]\n", i);
    }

    for (i = 0; i <= 10; i = i + 2)
    {
        printf("The second for loop: [%d]\n", i);
    }

    int sum = 0;

    for (i = 1; i <= 5; i++)
    {
        sum = sum + i;
    }
    printf("Sum of the Numbers: [%d]\n", sum);

    for (i = 5; i > 0; i--)
    {
        printf("Count down <<%d>>\n", i);
    }

    int j;
    for (i = 1; i <= 2; ++i)
    {
        printf("The outer for loop: %d\n", i);
        for (j = 1; j <= 3; ++j)
        {
            printf("The inner for loop: %d\n", j);
        }
    }

    for (i = 1; i <= 3; i++)
    {
        for (j = 1; j <= 3; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }
}

void break_continues()
{
    int i;
    for (i = 0; i < 10; i++)
    {
        if (i == 2)
        {
            continue;
        }
        if (i == 4)
        {
            break;
        }
        printf("%d\n", i);
    }

    i = 0;
    while (i < 10)
    {
        if (i == 4)
        {
            // break;
            i++;
            continue;
        }
        printf("%d\n", i);
        i++;
    }

    int myNumbers[] = {3, -1, 7, 0, 9};
    int length      = sizeof(myNumbers) / sizeof(myNumbers[0]);
    for (i = 0; i < length; i++)
    {
        if (myNumbers[i] < 0)
        {
            continue;
        }
        if (myNumbers[i] == 0)
        {
            break;
        }
        printf("%d\n", myNumbers[i]);
    }
}

void c_array()
{
    int myNumbers[] = {25, 50, 75, 100};
    myNumbers[0]    = 33;
    printf("c_array: %d\n", myNumbers[0]);

    int myArray[4];
    myArray[0] = 25;
    myArray[1] = 50;
    myArray[2] = 75;
    myArray[3] = 100.1f;
    printf("The myArray[3] is %f\n", myArray[3]);

    printf("The size of myArray is %zu\n", sizeof(myArray));
    printf("The number of element inside of myArray is %lu\n",
           sizeof(myArray) / sizeof(myArray[0]));

    int i;
    for (i = 0; i < 4; i++)
    {
        printf("%d\n", myArray[i]);
    }

    for (i = 0; i < (sizeof(myArray) / sizeof(myArray[0])); i++)
    {
        printf("%d\n", myArray[i]);
    }

    int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};

    float avg, sum = 0;

    int length = sizeof(ages) / sizeof(ages[0]);

    for (i = 0; i < length; i++)
    {
        sum += ages[i];
    }
    avg = sum / length;
    printf("The average age is %.2f\n", avg);

    int lowestAge = ages[0];
    for (i = 0; i < length; i++)
    {
        if (ages[i] < lowestAge)
        {
            lowestAge = ages[i];
        }
    }
    printf("The lowest age is: %d\n", lowestAge);

    int matrix[2][3] = {{1, 4, 2}, {3, 6, 8}};
    printf("The 0 2 element of the matrix is %d\n", matrix[0][2]);
    printf("The 0 0 element of the matrix is %d\n", matrix[0][0]);
    matrix[0][0] = 9;
    printf("The changed 0 0 element of the matrix is %d\n", matrix[0][0]);

    int j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("The [%d][%d] element of the matrix is: %d\n", i, j,
                   matrix[i][j]);
        }
    }
}

void dynamic_array(void)
{
    Numbers xs = {0};
    for (int x = 0; x < 10; ++x)
    {
        da_append(xs, x);
    }
    for (size_t i = 0; i < xs.count; ++i)
    {
        printf("Inside dynamic array: %d\n", xs.items[i]);
    }
}

void c_strings()
{
    char greetings[] = "Hello World!";

    printf("\"From the c_string functions: %s\"\n", greetings);

    greetings[0] = 'J';
    printf("\"The MODIFIED c_string: %s\"\n", greetings);

    char message[] = "Good to see you!";
    char fname[]   = "John";
    printf("The message size is: %zu\n", sizeof(message));
    printf("%s %s\n", message, fname);
    char temp[] = "Hello";
    strncpy(message, temp, sizeof(temp));
    printf("The updated message is: %s\n", message);
    printf("The updated message size is: %zu\n", sizeof(message));
    printf("The temp string size is: %zu\n", sizeof(temp));

    // for (int i = 0; i < sizeof(message); i++)  // The old char after 5th element is still accessible with sizeof keep track of the actual size.
    for (int i = 0; i < strlen(message); i++)
    {
        printf("The %d element is: %c\n", i, message[i]);
    }

    char carName[] = "Volvo";
    int  length    = strlen(carName);

    for (int i = 0; i < length; i++)
    {
        printf("%c\n", carName[i]);
    }

    char text[] = "We are the so-called \"Viking\" from the north.\n";
    printf("%s", text);
    char txt[] = "It\'s alright.\n";
    printf("%s", txt);
    char backslash[] = "The character \\ is called backslash.\n";
    printf("%s", backslash);

    char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    printf("%zu\n", strlen(alphabet));
    printf("%zu\n", sizeof(alphabet));

    char str1[20] = "Hello ";
    char str2[]   = "World!";
    strcat(str1, str2);
    printf("%s\n", str1);

    printf("%d\n", strcmp(str1, str2));
    printf("%d\n", strcmp(str1, str1));

    char c = '7';
    if (isdigit(c))
    {
        printf("%c is a digit\n", c);
    }
#ifdef __APPLE__
    int x = digittoint(c);
    printf("The %c is converted to int: %d\n", c, x);
#endif

    char text1[] = "Room 42";
    int  letters = 0;
    int  digits  = 0;
    for (int i = 0; i < strlen(text1); i++)
    {
        if (isalpha(text1[i]))
        {
            letters++;
        }
        else if (isdigit(text1[i]))
        {
            digits++;
        }
    }
    printf("There are %d digits in text1\n", digits);
    printf("There are %d letters in text1\n", letters);

    for (int i = 0; i < strlen(greetings); i++)
    {
        greetings[i] = toupper(greetings[i]);
    }
    printf("The new greetings value is: %s\n", greetings);

    char password[] = "Secret42";
    int  hasUpper   = 0;
    int  hasDigit   = 0;
    for (int i = 0; i < strlen(password); i++)
    {
        if (isupper(password[i]))
        {
            hasUpper += 1;
        }
        else if (isdigit(password[i]))
        {
            hasDigit += 1;
        }
    }
    if (hasUpper && hasDigit)
    {
        printf("The password is OK\n");
    }
    else if (hasUpper && !hasDigit)
    {
        printf("The password needs an uppercase letter and a digit,\n");
        printf("Currently, the password lacks a digit.\n");
    }
    else if (!hasUpper && hasDigit)
    {
        printf("The password needs an uppercase letter and a digit\n");
        printf("Currently, the password lacks uppercase letter.\n");
    }
    else
    {
        printf("The password needs an uppercase letter and a digit\n");
        printf("Currently, the password lacks uppercase letter and a digit.\n");
    }

    char fruits[3][10] = {"Apple", "Banana", "Cherry"};
    printf("%s\n", fruits[0]);
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", fruits[i]);
    }
    int count = sizeof(fruits) / sizeof(fruits[0]);
    for (int i = 0; i < count; i++)
    {
        printf("%s\n", fruits[i]);
    }
    printf("The strlen of the fruits is: %zu\n", strlen(fruits));
    printf("The character at [1][0] is: %c\n", fruits[1][0]);
    strcpy(fruits[0], "Mango");
    printf("The updated first element in fruits array is: %s\n", fruits[0]);

    char guests[4][20] = {"Liam", "Anja", "Jenny", "Olivia"};
    char name[]        = "Jenny";
    int  found         = 0;

    for (int i = 0; i < sizeof(guests) / sizeof(guests[0]); i++)
    {
        if (strcmp(name, guests[i]))
        {
            found = 1;
            break;
        }
    }
    if (found)
    {
        printf("%s is on the guest list\n", name);
    }
    else
    {
        printf("%s is not on the guest list\n", name);
    }
}

void c_input()
{
    int  myNum;
    char myChar;
    printf("Type a number AND a character and press enter: \n");
    scanf("%d %c", &myNum, &myChar);
    printf("Your number is: %d\n", myNum);
    printf("Your character is: %c\n", myChar);
    char firstName[30];
    printf("Then your first name: \n");
    scanf("%s", firstName);
    printf("Hello %s\n", firstName);
    char fullName[30];
    printf("Type your full name: \n");
    fgets(fullName, sizeof(fullName), stdin);
    printf("Hello %s", fullName);
}

void c_pointer_memory()
{
    int  myNum = 43;
    int *ptr   = &myNum;
    printf("The value of myNum is: %i\n", myNum);
    printf("The address of myNum is: %p\n", &myNum);
    printf("The address of myNum by pointer is: %p\n", ptr);
    printf("The value of myNum by pointer is: %d\n", *ptr);
    *ptr = 50;
    printf("The updated number is now: %d\n", myNum);

    int myNumbers[4] = {25, 50, 75, 100};
    for (int i = 0; i < 4; i++)
    {
        printf("The %d element of the array is: %d\n", i, myNumbers[i]);
        printf("The %d element of the array address is: %p\n", i,
               &myNumbers[i]);
    }

    int myInt;
    printf("The size of int is: %zu\n", sizeof(myInt));
    printf("The size of the array is: %zu\n", sizeof(myNumbers));
    printf("The memory address of array: %p\n", myNumbers);
    printf("The memory address of first element in array: %p\n", &myNumbers[0]);
    printf("The first element in array: %d\n", *myNumbers);
    printf("The second element in array: %d\n", *(myNumbers + 1));
    printf("The third element in array: %d\n", *(myNumbers + 2));
    // Change the value with pointer
    *myNumbers       = 13;
    *(myNumbers + 1) = 17;
    for (int i = 0; i < 4; i++)
    {
        printf("The %d element of the array is: %d\n", i, *(myNumbers + i));
    }

    int  increment = 0;
    int *pointer   = myNumbers;
    while (increment < 4)
    {
        printf("%d\n", *pointer);
        pointer++;
        increment++;
    }

    int *start    = &myNumbers[1];
    int *end      = &myNumbers[4];
    int  distance = end - start;
    printf("The array is [%d] apart\n", distance);

    char  letters[] = "Hi";
    int  *pi        = myNumbers;
    char *pc        = letters;

    printf("%p\n", pi);
    printf("%p\n", pi + 1);
    printf("%p\n", pi + 2);
    printf("%p\n", pc);
    printf("%p\n", pc + 1);
}

void c_pointer_pointer()
{
    int   myNum = 10;
    int  *ptr   = &myNum;
    int **pptr  = &ptr;
    **pptr      = 15;
    printf("myNum = %d\n", myNum);
    printf("*ptr = %d\n", *ptr);
    printf("**pptr = %d\n", **pptr);
}

int main()
{
    printf("Hellow World!\nI'm Learning C now!\nAnd this is Awesome!\n");
    printf("Below is the pyramid\n");
    printf("   *\n");
    printf("  ***\n");
    printf(" *****\n");
    printf("*******\n");

    int   myValue    = 15;
    int   sum        = myValue + 25;
    float floatValue = 15.0;
    char  myChar     = 'F';
    printf("My value is the %d and float value is %f. The character is: %c\n",
           myValue, floatValue, myChar);
    printf("The sum of the integer is: %d.\n", sum);

    // Swap value method 1
    int temp;
    temp    = myValue;
    myValue = sum;
    sum     = temp;
    printf("The swapped value of myValue: %d, and swapped value of sum: %d.\n",
           myValue, sum);

    // swap value method 2 using xor
    myValue = myValue ^ sum;
    sum     = myValue ^ sum;
    myValue = myValue ^ sum;
    printf("The swapped back value of myValue: %d, and swapped back value of "
           "sum: %d.\n",
           myValue, sum);

    int x, y, z;
    x = y = z = 50;
    printf("x is %d, y is %d, z is %d.\n", x, y, z);

    int x1 = 50, y1 = 50, z1 = 25;
    printf("x1 is %d, y1 is %d, z1 is %d.\n", x1, y1, z1);

    int   studentID    = 15;
    int   studentAge   = 23;
    float studentFee   = 75.25;
    char  studentGrade = 'B';

    puts("");
    printf("Student ID: %d\n", studentID);
    printf("Student Age: %d\n", studentAge);
    printf("Student Fee: %f\n", studentFee);
    printf("Student Grade: %c\n", studentGrade);

    int length = 4;
    int width  = 6;
    int area;
    area = length * width;
    puts("");
    printf("The area of the rectangle is %d.\n", area);
    printf("the size of int is %zu.\n", sizeof(int));

    char a = 65, b = 66, c = 67;
    printf("Character a is: %c\n", a);
    printf("The digital representation of %c is %d\n", a, a);
    printf("%c\n", b);
    printf("%c\n", c);

    char myText[] = "Hello";
    printf("%s\n", myText);

    char test[] = "\%s is \%s";
    printf("%s\n", test);

    double number = 00.88;
    printf("%lf\n", number);
    float numberf = 11111111.88;
    printf("%f\n", numberf);

    // C Data Types - Numbers
    float  f1 = 35e3;
    double d1 = 12E4;

    printf("%f\n", f1);
    printf("%lf\n", d1);

    // Decimal precision
    float  myFloatNum  = 3.5;
    double myDoubleNum = 19.99;

    printf("%f\n", myFloatNum);
    printf("%lf\n", myDoubleNum);

    printf("%.1f\n", myFloatNum);
    printf("%.2f\n", myFloatNum);
    printf("%.4f\n", myFloatNum);
    printf("%.0f\n", myFloatNum);
    printf("%.0f\n", 3.14159);

    int   items         = 50;
    float cost_per_item = 9.99;
    float total_cost    = items * cost_per_item;
    char  currency      = '$';

    printf("Number of items: %d\n", items);
    printf("Cost per item: %c %.2f\n", currency, cost_per_item);
    printf("Total cost = %c %.2f\n", currency, total_cost);

    // extended type
    int                    normalInt    = 1000;
    double                 normalDouble = 3.14;
    short int              small        = -100;
    unsigned int           count        = 25;
    long int               big          = 123456790;
    long long int          veryBig      = 922337036854775807;
    unsigned long long int huge         = 18446744073709551615U;
    long double            precise      = 3.141592653589793238L;

    printf("Normal int: %d\n", normalInt);
    printf("Normal double: %lf\n", normalDouble);
    printf("Small: %hd\n", small);
    printf("Count: %u\n", count);
    printf("Big: %ld\n", big);
    printf("Very Big: %lld\n", veryBig);
    printf("Huge: %llu\n", huge);
    printf("Precision: %.18Lf\n", precise);

    // sizeof
    printf("The size of int is [%zu].\n", sizeof(int));
    printf("The size of float is [%zu].\n", sizeof(float));
    printf("The size of double is [%zu].\n", sizeof(double));
    printf("The size of char is [%zu].\n", sizeof(char));
    printf("The size of short int is [%zu].\n", sizeof(short int));
    printf("The size of unsigned int is [%zu].\n", sizeof(unsigned int));
    printf("The size of long int is [%zu].\n", sizeof(long int));
    printf("The size of long long int is [%zu].\n", sizeof(long long int));
    printf("The size of unsigned long long int is [%zu].\n",
           sizeof(unsigned long long int));
    printf("The size of long double is [%zu].\n", sizeof(long double));

    x = 5;
    y = 2;

    int result = x / y;

    float result_float = (float)x / y;
    printf("%d\n", result);
    printf("%f\n", result_float);

    float myFloat = 9;
    printf("%f", myFloat);

    // int myInt = 9.99;
    // printf("%d\n", myInt);

    int   maxScore   = 500;
    int   userScore  = 423;
    float percentage = (float)userScore / maxScore * 100.0;
    printf("User's percentage is %.2f\n", percentage);

    // C Constant done
    const int MYNUM = 15;
    printf("%d\n", MYNUM);

    const int MINUTESPERHOUR = 60;
    const int MONTHSINYEAR   = 12;

    // Below should be C Operators
    int myNum = 100 + 50;
    int sum1  = 100 + 50;
    printf("The sum1 is %d.\n", sum1);
    int sum2 = sum1 + 250;
    printf("The sum2 is %d.\n", sum2);
    int sum3 = sum2 + sum2;
    printf("The sum3 is %d.\n", sum3);

    // post and pre increment
    z = 10;
    printf("Pre-increment of z is: %d.\n", ++z);
    printf("z now is: %d.\n", z);
    z = 10;
    printf("Post-increment of z is: %d.\n", z++);
    printf("z now is: %d.\n", z);
    // another example
    x = 5;
    y = ++x;
    printf("x is %d, and y is %d\n", x, y);
    a = 5;
    b = a++;
    printf("a is %d, and b is %d\n", a, b);

    x = 10;
    x += 5;
    printf("x is %d\n", x);

    x = 5;
    printf("&= 3 of x is: %d\n", x &= 3);
    x = 5;
    printf("|= 3 of x is: %d\n", x |= 3);
    x = 5;
    printf("^= 3 of x is: %d\n", x ^= 3);
    x = 5;
    printf(">>= 3 of x is: %d\n", x >>= 3);
    x = 5;  // 5 = 101; 3 = 011; 5 <<= 3 = 101000
    printf("<<= 3 of x is: %d\n", x <<= 3);

    x = 5;
    y = 3;
    printf("5 bigger than 3: [%d]\n", x > y);

    a = 1;
    b = 1;
    printf("a && b: %d\n", a && b);
    printf("a || b: %d\n", a || b);
    printf("!a: %d\n", !a);

    int result1 = 10 - 2 + 5;    // 13
    int result2 = 10 - (2 + 5);  // 3
    printf("result 1 is: %d\n", result1);
    printf("result 2 is: %d\n", result2);

    bool isProgrammingFun = true;
    bool isFishTasty      = false;
    printf("Is programming fun: [%d]\n", isProgrammingFun);
    printf("Is fish tasty: [%d]\n", isFishTasty);
    printf("10 is bigger than 9: [%d]\n", 10 > 9);
    printf("10 is equal to 10: [%d]\n", 10 == 10);
    printf("10 is equal to 15: [%d]\n", 10 == 15);
    printf("5 is equal to 55: [%d]\n", 5 == 55);
    bool isHamburgerTasty = true;
    bool isPizzaTasty     = true;
    printf("Both Hamburger and Pizza are tasty: [%d]\n",
           isHamburgerTasty == isPizzaTasty);

    bool isGreater = x > y;
    printf("x is %d, and y is %d, and x is bigger than y: [%d]\n", x, y,
           isGreater);
    int  myAge     = 25;
    int  votingAge = 18;
    bool canVote   = myAge >= votingAge;
    if (canVote)
    {
        printf("Old enough to vote!\n");
    }
    else
    {
        printf("Not old enough to vote!\n");
    }
    // Below should be C if..else
    if (20 > 18)
    {
        printf("20 is greater than 18\n");
    }

    x = 20, y = 18;
    if (x > y)
    {
        printf("x is greater than y\n");
    }

    isGreater = x > y;
    if (isGreater)
    {
        printf("x is greater than y\n");
    }

    int time = 20;
    if (time < 18)
    {
        printf("Good day\n");
    }
    else
    {
        printf("Good evening\n");
    }

    bool isDay = time < 18;
    if (isDay)
    {
        printf("Good day\n");
    }
    else
    {
        printf("Good evening\n");
    }

    time = 16;
    if (time < 12)
    {
        printf("Good morning\n");
    }
    else if (time < 18)
    {
        printf("Good day\n");
    }
    else
    {
        printf("Good evening\n");
    }

    time           = 16;
    bool isMorning = time < 12;
    isDay          = time < 18;

    if (isMorning)
    {
        printf("Good morning\n");
    }
    else if (isDay)
    {
        printf("Good day\n");
    }
    else
    {
        printf("Good evening\n");
    }

    time = 20;
    (time < 18) ? printf("Good day\n") : printf("Good evening\n");

    a       = 10;
    b       = 20;
    int max = (a > b) ? a : b;
    printf("The larger number is %d\n", max);

    x = 15;
    y = 25;
    if (x > 10)
    {
        printf("x is greater than 10\n");
        if (y > 20)
        {
            printf("y is also greater than 20\n");
        }
    }

    int  age       = 20;
    bool isCitizen = true;
    if (age >= 18)
    {
        printf("Old enough to vote.\n");
        if (isCitizen)
        {
            printf("And you are a citizen, so you can vote!\n");
        }
        else
        {
            printf("But you must be a citizen to vote.\n");
        }
    }
    else
    {
        printf("Not old enough to vote.\n");
    }  // logical operators

    logical_operator();
    switch_statement();
    // while_loop();
    for_loop();
    break_continues();
    c_array();
    dynamic_array();
    c_strings();
    // c_input();
    c_pointer_memory();
    c_pointer_pointer();

    return 0;
}
