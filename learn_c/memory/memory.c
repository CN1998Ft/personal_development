#include <stdio.h>
#include <stdlib.h>

void memory()
{
    int    myInt;
    float  myFloat;
    double myDouble;
    char   myChar;

    printf("The size of myInt is: %zu\n", sizeof(myInt));
    printf("The size of myFloat is: %zu\n", sizeof(myFloat));
    printf("The size of myDouble is: %zu\n", sizeof(myDouble));
    printf("The size of myChar is: %zu\n", sizeof(myChar));
}

void allocate_memory()
{
    // static memory
    int students[20];
    printf("The size of students[20] is: %zu\n", sizeof(students));

    // dyanmic memory
    int *ptr1;
    ptr1      = malloc(sizeof(*ptr1));
    int *ptr2 = calloc(1, sizeof(*ptr2));
    printf("The size of a pointer is: %zu\n", sizeof(ptr1));

    int *students_calloc;
    int  numStudents = 12;
    students_calloc  = calloc(numStudents, sizeof(*students_calloc));
    printf("the size of students_calloc is: %zu\n",
           numStudents * sizeof(*students_calloc));
    printf("the size of students_calloc is: %zu\n", sizeof(*students_calloc));
}

void access_memory()
{
    int *ptr;
    ptr = calloc(4, sizeof(*ptr));

    *ptr   = 2;
    ptr[1] = 4;
    ptr[2] = 6;
    printf("%d\n", *ptr);
    printf("%d %d %d\n", ptr[1], ptr[2], ptr[3]);

    int  *ptr1 = malloc(4);
    char *ptr2 = (char *)ptr1;
    ptr1[0]    = 1684234849;
    printf("%d is %c %c %c %c", *ptr1, ptr2[0], ptr2[1], ptr2[2], ptr2[3]);
}

void reallocate_memory()
{
    int *ptr1, *ptr2, size;
    size = 4 * sizeof(*ptr1);
    ptr1 = malloc(size);

    printf("%d bytes allocated at address %p\n", size, ptr1);

    size = 6 * sizeof(*ptr1);
    ptr2 = realloc(ptr1, size);
    printf("%d bytes reallocated at address %p\n", size, ptr2);
    if (ptr1 == ptr2)
        printf("the ptr1 is same as ptr2\n");
    else
    {
        printf("the ptr1 is not the same as ptr2\n");
        ptr1 = ptr2;
        printf("Assign ptr2 to ptr1 now:\n");
        printf("ptr1 is now: %p\n", ptr1);
        printf("ptr2 is now: %p\n", ptr2);
    }

    if (ptr2 == NULL)
    {
        printf("failed, unable to resize memory\n");
    }
    else
    {
        printf("success, 6 bytes reallocated to address %p\n", ptr1);
    }
    free(ptr1);
}

int main()
{
    memory();

    allocate_memory();

    access_memory();

    reallocate_memory();

    return 0;
}
