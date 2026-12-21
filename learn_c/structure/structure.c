#include <stdio.h>
#include <string.h>

void simple_structure()
{
    // structure definition
    struct myStructure
    {
        int  myNum;
        char myLetter;
        char myString[100];
    };

    struct Car
    {
        char brand[30];
        char model[30];
        int  year;
    };

    struct myStructure s1;
    s1.myNum    = 13;
    s1.myLetter = 'c';

    struct myStructure s2;
    s2.myNum    = 20;
    s2.myLetter = 's';
    strcpy(s2.myString, "This is the string from structure 2.\n");

    struct myStructure s3 = {13, 'c', "Some random text\n"};

    struct myStructure s4 = s1;

    s4.myNum    = 399;
    s4.myLetter = '4';
    strcpy(s4.myString, "The structure 4\n");

    struct Car car1 = {"BMW", "X5", 1999};
    struct Car car2 = {"Ford", "Mustang", 1969};
    struct Car car3 = {"Toyota", "Corolla", 2011};

    // printf section
    printf("************************************************************\n");
    printf(">>>The simple structure function<<<\n");
    printf("************************************************************\n\n");

    printf("My number is %d\n", s1.myNum);
    printf("My letter is %c\n", s1.myLetter);
    printf("My number is %d\n", s2.myNum);
    printf("My letter is %c\n", s2.myLetter);
    printf("My string is %s\n", s2.myString);
    printf("My number is %d\n", s3.myNum);
    printf("My letter is %c\n", s3.myLetter);
    printf("My string is %s\n", s3.myString);
    printf("My number is %d\n", s4.myNum);
    printf("My letter is %c\n", s4.myLetter);
    printf("My string is %s\n", s4.myString);
    // real life example
    printf("%s %s %d\n", car1.brand, car1.model, car1.year);
    printf("%s %s %d\n", car2.brand, car2.model, car2.year);
    printf("%s %s %d\n", car3.brand, car3.model, car3.year);
}

void nested_struct()
{
    struct Owner
    {
        char firstName[30];
        char lastName[30];
    };

    struct Car
    {
        char         brand[30];
        int          year;
        struct Owner owner;
    };

    struct Owner owner = {"John", "Wick"};
    struct Car   car1  = {"Toyota", 2010, owner};
    struct Car   car2  = {"BMW", 2024, {"Johnathan", "Blow"}};

    printf("The Car: %s (%d)\n", car1.brand, car1.year);
    printf("The Owner: %s %s\n", car1.owner.firstName, car1.owner.lastName);
    printf("The second car information: \n");
    printf("The Car: %s (%d)\n", car2.brand, car2.year);
    printf("The Owner: %s %s\n", car2.owner.firstName, car2.owner.lastName);
}

void c_array_struct()
{
    struct Student
    {
        char name[20];
        int  age;
        int  grade;
    };

    struct Student students[4] = {
        {"Liam", 20, 78},
        {"Anja", 22, 92},
        {"Jenny", 21, 85},
        {"Olivia", 21, 88},
    };

    students[0].age = 23;
    for (int i = 0; i < 3; i++)
    {
        printf("The student %s is %d years old.\n", students[i].name,
               students[i].age);
    }

    struct Student best = {"", 0, 0};

    for (int i = 0; i < 4; i++)
    {
        if (students[i].grade > best.grade)
        {
            best.grade = students[i].grade;
            strcpy(best.name, students[i].name);
            best.age = students[i].age;
        }
    }
    printf("The best student is: %s with grade: %d, who is %d years old.\n",
           best.name, best.grade, best.age);
}

struct Car
{
    char brand[30];
    int  year;
};

void updateYear(struct Car *c, int year)
{
    c->year = year;
}

void struct_pointer()
{
    struct Car  car = {"Toyota", 2020};
    struct Car *ptr = &car;
    printf(
        "The brand is: %s\n",
        ptr->brand);  // -> is used for pointer struct instead of the dot operator.
    printf("The year is: %d\n", ptr->year);

    struct Car myCar = {"Toyota", 2020};
    updateYear(&myCar, 2025);
    printf("THe brand is: %s, year: %d\n", myCar.brand, myCar.year);
};

void learn_union()
{
    union myUnion
    {
        int  myNum;
        char myChar;
        char myString[30];
    };

    union myUnion u1;
    u1.myChar = 'a';
    strcpy(u1.myString, "WTF");
    printf("The number is: %d\n", u1.myNum);
    printf("The character is: %c\n", u1.myChar);
    printf("The string is: %s\n", u1.myString);
    printf("The size of the union is the size of the largest element: %zu\n",
           sizeof(u1));
}

int add(int a, int b)
{
    return a + b;
};

int multiply(int a, int b)
{
    return a * b;
}

void learn_typedef()
{
    typedef float Temperature;
    Temperature   today    = 25.5;
    Temperature   tomorrow = 18.6;
    printf("Today: %.1f C\n", today);
    printf("Tomorrow: %.1f C\n", tomorrow);

    struct Car
    {
        char brand[30];
        int  year;
    };

    typedef struct
    {
        char firstName[20];
        char lastName[20];
    } Owner;

    typedef struct
    {
        char  brand[30];
        int   year;
        Owner owner;
    } Car;

    typedef struct
    {
        char name[30];
        Car  featuredCar;
    } Dealership;

    struct Car car1 = {"BMW", 2000};
    Car        car2 = {"Ford", 1969};
    printf("[%s]: %d\n", car1.brand, car1.year);
    printf("[%s]: %d\n", car2.brand, car2.year);

    Owner      person = {"John", "Doe"};
    Car        car3   = {"Toyota", 2010, person};
    Dealership dealer = {"City Motors", car3};
    printf("DealerShip: %s\n", dealer.name);
    printf("Featured Car: %s (%d), owned by %s %s\n", dealer.featuredCar.brand,
           dealer.featuredCar.year, dealer.featuredCar.owner.firstName,
           dealer.featuredCar.owner.lastName);

    typedef int (*Operation)(int, int);
    Operation op = add;
    printf("%d\n", op(5, 3));
    op = multiply;
    printf("%d\n", op(5, 3));
}

void struct_aligment_padding()
{
    struct Example
    {
        int           a;  // 4 bytes
        long long int b;  // 8 bytes
        char          c;  // 1 bytes
    };

    union U
    {
        int           a;  // 4 bytes
        long long int b;  // 8 bytes
        char          c;  // 1 bytes
    };
    // Each element is set to the size of the largest element for alignment and padding.
    printf("The size of the struct Example struct is: %zu\n",
           sizeof(struct Example));
    // choose the largest element
    printf("The size of the union is: %zu\n", sizeof(union U));
}

int main()
{
    printf("\n============================================================\n");
    printf("The source File is the structure/structure.c\n");
    printf("============================================================\n\n");
    simple_structure();

    nested_struct();
    c_array_struct();

    struct_pointer();

    learn_union();

    learn_typedef();

    struct_aligment_padding();

    return 0;
}
