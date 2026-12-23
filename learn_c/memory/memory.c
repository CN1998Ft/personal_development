#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

int deallocate_memory()
{
    int *ptr;
    ptr = malloc(sizeof(*ptr));
    if (ptr == NULL)
    {
        printf("Unable to allocate memory");
        return 1;
    }
    *ptr = 20;

    printf("integre value: %d\n", *ptr);
    free(ptr);
    ptr = NULL;

    // memory leak
    int x = 5;
    ptr   = calloc(2, sizeof(*ptr));
    ptr   = &x;

    ptr = malloc(sizeof(*ptr));
    ptr = realloc(ptr, 2 * sizeof(*ptr));
    return 0;
}

void struct_memory()
{
    struct Car
    {
        char brand[50];
        int  year;
    };

    struct Car *ptr = malloc(sizeof(struct Car));
    if (ptr == NULL)
    {
        printf("The memory allocation failed!\n");
    }
    strcpy(ptr->brand, "Honda");
    ptr->year = 2022;
    printf("The brand: %s\n", ptr->brand);
    printf("The year: %d\n", ptr->year);
    free(ptr);

    ptr = calloc(3, sizeof(struct Car));
    strcpy(ptr->brand, "Ford");
    ptr->year = 2015;
    strcpy(ptr[1].brand, "BMW");
    ptr[1].year = 2018;
    strcpy(ptr[2].brand, "Volvo");
    ptr[2].year = 2023;
    // grow array with realloc
    int         newCount = 4;
    struct Car *tmp      = realloc(ptr, newCount * sizeof(struct Car));
    if (tmp == NULL)
    {
        printf("the realloc failed\n");
    }
    else
    {
        ptr = tmp;
    }
    strcpy(ptr[3].brand, "Kia");
    ptr[3].year = 2022;

    for (int i = 0; i < newCount; i++)
    {
        printf("The car name is: %s, and year: %d\n", ptr[i].brand,
               ptr[i].year);
    }
    free(ptr);
}

struct list
{
    int *data;
    int  numItems;
    int  size;
};

void addToList(struct list *myList, int item)
{
    if (myList->numItems == myList->size)
    {
        int  newSize = myList->size + 10;
        int *temp    = realloc(myList->data, newSize * sizeof(myList->data));
        if (temp == NULL)
        {
            printf("the memory resize failed\n");
            return;
        }
        myList->data = temp;
        myList->size = newSize;
    }
    myList->data[myList->numItems] = item;
    myList->numItems++;
}

void memory_example()
{
    struct list myList;
    int         amount;
    int         i, j;

    myList.numItems = 0;
    myList.size     = 10;
    myList.data     = malloc(myList.size * sizeof(int));

    if (myList.data == NULL)
    {
        printf("the memory allocation failed at: %d", __LINE__);
        return;
    }

    amount = 44;
    for (i = 0; i < amount; i++)
    {
        addToList(&myList, i + 1);
    }
    for (j = 0; j < myList.numItems; j++)
    {
        printf("%d ", myList.data[j]);
        if (j == myList.numItems - 1)
            printf("\n");
    }
    free(myList.data);
    myList.data = NULL;
}

int main()
{
    memory();

    allocate_memory();

    access_memory();

    reallocate_memory();

    int return_code = deallocate_memory();
    printf("The return code for deallocate_memory is: %d\n", return_code);

    struct_memory();

    memory_example();

    return 0;
}
