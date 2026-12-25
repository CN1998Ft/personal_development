#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

void error_msg()
{
    int x = 10;
    int y = 0;
    printf("Before the division, filename: %s ; line number: %d\n", __FILE__,
           __LINE__);
    int z = x / y;
    printf("After the division: %d\n", __LINE__);
}

void null_()
{
    FILE *fptr = fopen("nothing.txt", "r");

    if (fptr == NULL)
    {
        printf("Could not open file.\n");
        return;
    }

    fclose(fptr);
}

void malloc_null()
{
    int *number = malloc(100000000000 * sizeof(int));
    if (number == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }
    printf("Memory allocation worked\n");
    free(number);
    number = NULL;
}

void errno_()
{
    FILE *fptr = fopen("noting.txt", "r");
    if (fptr == NULL)
    {
        printf("Error: %s\n", strerror(errno));
        exit(1);
    }
    fclose(fptr);
}

void validate_input()
{
    int number = 0;
    do
    {
        printf("choose a number between 1 and 5: ");
        scanf("%d", &number);
        while (getchar() != '\n')
            ;
    } while (number < 1 || number > 5);
    printf("You chose: %d\n", number);

    char name[100];
    do
    {
        printf("Enter your name: ");
        fgets(name, sizeof(name), stdin);
        // scanf("%s", name);
        printf("%zu", strcspn(name, "\n"));
        name[strcspn(name, "\n")] = '\0';
    } while (strlen(name) == 0);
    printf("Your name: %s\n", name);

    printf("Enter a number: ");
    char input[100];
    while (fgets(input, sizeof(input), stdin))
    {
        if (sscanf(input, "%d", &number) == 1)
        {
            break;
        }
        else
        {
            printf("Invalid input, Try again: ");
        }
    }
    printf("You entered: %d\n", number);
}

int main()
{
    null_();
    malloc_null();
    // errno_();
    validate_input();
    return 0;
}
