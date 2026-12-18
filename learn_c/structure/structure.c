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

int main()
{
    printf("\n============================================================\n");
    printf("The source File is the structure/structure.c\n");
    printf("============================================================\n\n");
    simple_structure();

    return 0;
}
