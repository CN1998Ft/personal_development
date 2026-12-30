#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void printArray(int arr[], int length)
{
    for (int i = 0; i < length; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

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

void bubble_sort(int arr[], int length)
{
    printf("Start: ");
    printArray(arr, length);
    for (int i = 0; i < length - 1; i++)
    {
        int swapped = 0;
        for (int j = 0; j < length - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                arr[j] ^= arr[j + 1];
                arr[j + 1] ^= arr[j];
                arr[j] ^= arr[j + 1];
                swapped = 1;
            }
        }
        printf("Pass %d: ", i + 1);
        printArray(arr, length);
        if (swapped == 0)
        {
            printf("No swap, so the array is already sorted!.\n");
            break;
        }
    }
}

int compare(const void *a, const void *b)
{
    return (*(int *)a - *(int *)b);
}

#define MAX 5
int  top = -1;
void push(int stack[], int value)
{
    if (top == MAX - 1)
    {
        printf("Stack is full\n");
        return;
    }
    top++;
    stack[top] = value;
}

int pop(int stack[])
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return -1;
    }
    int value = stack[top];
    top--;
    return value;
}

int peek(int stack[])
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return -1;
    }
    return stack[top];
}

int isEmpty()
{
    return top == -1;
}

int  front = 0;
int  rear  = -1;
int  count = 0;
void enqueue(int queue[], int value)
{
    if (count == MAX)
    {
        printf("Queue is full!\n");
        return;
    }
    rear        = (rear + 1) % MAX;
    queue[rear] = value;
    count++;
}

int dequeue(int queue[])
{
    if (count == 0)
    {
        printf("Queue is empty\n");
        return -1;
    }
    int value = queue[front];
    front     = (front + 1) % MAX;
    count--;
    return value;
}

int peek_queue(int queue[])
{
    if (count == 0)
    {
        printf("Queue is empty\n");
        return -1;
    }
    return queue[front];
}

int isEmpty_queue()
{
    return count == 0;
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

void use_bubble()
{
    int numbers[] = {5, 3, 8, 1, 4};
    int length    = sizeof(numbers) / sizeof(numbers[0]);
    bubble_sort(numbers, length);
}

void use_qsort()
{
    int numbers[] = {64, 25, 12, 22, 11};
    int length    = sizeof(numbers) / sizeof(numbers[0]);
    qsort(numbers, length, sizeof(int), compare);
    for (int i = 0; i < length; i++)
    {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

void stack_demo()
{
    int stack[5];
    int top = -1;
    top++;
    stack[top] = 10;
    top++;
    stack[top] = 20;
    top++;
    stack[top] = 30;
    printf("Top item: %d\n", stack[top]);
    printf("Popped item: %d\n", stack[top]);
    top--;
    printf("Top item now: %d\n", stack[top]);
}

void queue_demo()
{
    int queue[5];
    int front = 0;
    int rear  = -1;

    rear++;
    queue[rear] = 10;
    rear++;
    queue[rear] = 20;
    rear++;
    queue[rear] = 30;
    printf("Dequeued: %d\n", queue[front]);
    front++;
    printf("Front item now: %d\n", queue[front]);
}

void use_stack()
{
    int array[MAX];
    push(array, 10);
    push(array, 20);
    push(array, 30);
    printf("Top item: %d\n", peek(array));
    while (!isEmpty())
    {
        printf("Popped item: %d\n", pop(array));
    }
}

void stack_overflow()
{
    int array[MAX];
    top = -1;
    push(array, 1);
    push(array, 2);
    push(array, 3);
    push(array, 4);
    push(array, 5);
    push(array, 6);

    pop(array);
    pop(array);
    pop(array);
    pop(array);
    pop(array);
    pop(array);
}

void stack_example()
{
    char word[] = "HELLO";
    int  length = strlen(word);
    char stack[20];
    int  top = -1;

    for (int i = 0; i < length; i++)
    {
        top++;
        stack[top] = word[i];
    }

    printf("Reversed: ");
    while (top != -1)
    {
        printf("%c", stack[top]);
        top--;
    }
    printf("\n");
}

void use_queue()
{
    int queue[MAX];
    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);
    printf("Front item: %d\n", peek_queue(queue));
    while (!isEmpty_queue())
    {
        printf("Dequeued: %d\n", dequeue(queue));
    }
}

void queue_example()
{
    int queue[3];
    enqueue(queue, 1);
    enqueue(queue, 2);
    enqueue(queue, 3);
    for (int turn = 1; turn <= 7; turn++)
    {
        int player = dequeue(queue);
        printf("Turn %d: Player %d\n", turn, player);
        enqueue(queue, player);
    }
}

int main()
{
    highest_score();

    use_linear();

    use_binary();

    use_bubble();

    use_qsort();

    stack_demo();

    use_stack();

    stack_overflow();

    stack_example();

    queue_demo();

    use_queue();

    queue_example();

    return 0;
}
