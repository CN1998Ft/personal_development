#include <stdio.h>

// dsa implementation
int linear_search(int arr[], int length, int value)
{
    for (int i = 0; i < length; i++)
    {
        if (arr[i] == value)
        {
            return i;
        }
    }
    return -1;
}

int binary_search(int arr[], int length, int value)
{
    int low  = 0;
    int high = length - 1;

    while (low <= high)
    {
        int middle = (low + length) / 2;
        printf("Checking index %d (value %d)\n", middle, arr[middle]);
        if (arr[middle] == value)
        {
            return middle;
        }
        else if (arr[middle] < value)
        {
            low = middle + 1;
        }
        else
        {
            high = middle - 1;
        }
    }
    return -1;
}

// use case
void highest_score()
{
    int score[] = {72, 61, 95, 88};
    int length  = sizeof(score) / sizeof(score[0]);

    int highest_score = 0;
    for (int i = 0; i < length; i++)
    {
        if (score[i] > highest_score)
        {
            highest_score = score[i];
        }
    }
    printf("The highest score is: %d\n", highest_score);
}

void use_linear()
{
    int numbers[] = {4, 9, 2, 7, 5, 8};
    int length    = sizeof(numbers) / sizeof(numbers[0]);
    int index     = linear_search(numbers, length, 7);
    if (index != -1)
    {
        printf("Found 7 at index %d\n", index);
    }
    else
    {
        printf("7 is not in the array\n");
    }
}

void use_binary()
{
    int numbers[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int length    = sizeof(numbers) / sizeof(numbers[0]);
    int index     = binary_search(numbers, length, 23);
    if (index != 1)
    {
        printf("Found 23 at index %d\n", index);
    }
    else
    {
        printf("23 not found\n");
    }
}

int main()
{
    highest_score();

    use_linear();

    use_binary();

    return 0;
}
