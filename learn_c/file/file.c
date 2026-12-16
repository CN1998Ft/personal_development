#include <stdio.h>
#include <string.h>
#include <stdbool.h>

char FILENAME[] = "file/file_tutorial.txt";

typedef struct
{
    int   length;
    char *string;
} dynamic_string;

bool write_to_file(FILE *fptr)
{
    fprintf(fptr, "Written by file/file.c\nOther text\n");
    char string1[]  = "This is the first line of text.\n";
    char string2[]  = "The second line of text.\n";
    int  size_1     = sizeof(string1) / sizeof(string1[0]);
    int  size_2     = sizeof(string2) / sizeof(string2[0]);
    int  size_total = size_1 + size_2;
    char string[size_total];
    string[0] = '\0';
    strlcat(string, string1, size_total);
    strlcat(string, string2, size_total);
    printf("%s", string);
    fprintf(fptr, "%s", string);
    printf("The first ever character of the string is: %c\n", string[0]);
    printf("The total length of the strings are: %d\n", size_total);
    return true;
}

bool append_to_file(FILE *fptr)
{
    fprintf(fptr,
            "This is the last line of text which is appended to the file.\n");
    return true;
}

void read_from_file(char *filename, int string_length, char *string)
{
    // [!TODO]: Read from file
    // Only read the first line for now.
    // Try to come up with something which not only read the first line but
    // keep increase the size of the string
    FILE *fptr = fopen(filename, "r");
    if (fptr != NULL)
    {
        printf("The strlen of the string is: %zu\n", strlen(string));
        printf(
            "The sizeof of the string is: %zu\n",
            sizeof(
                string));  // This will only return the size of the char pointer, which is 8 bytes.
        for (int i = 0; i < strlen(string); i++)
        {
            printf("The character of string[%d] is: [%c]\n", i, string[i]);
        }
        return;
    }
    fgets(string, string_length, fptr);
    fclose(fptr);
}

void good_practice(char *filename)
{
    FILE *fptr = fopen(filename, "r");
    if (fptr == NULL)
    {
        printf("Warning, the file cannot be opened!\n");
    }
    else
    {
        char string[200];
        fgets(string, 200, fptr);
        printf("%s", string);
        fclose(fptr);
    }
}

void good_practice_2(char *filename)
{
    FILE *fptr = fopen(filename, "r");
    char  string[200];
    if (fptr != NULL)
    {
        printf("==============Inside good practice two==========\n");
        while (fgets(string, 200, fptr))
            printf("%s", string);
        fclose(fptr);
        printf("==============end of good practice two==========\n");
    }
    else
    {
        printf("Not able to open the file!\n");
    }
}

int main()
{
    FILE *fptr;
    fptr = fopen(FILENAME, "w");
    bool written_success;
    written_success = write_to_file(fptr);
    fclose(fptr);
    printf("The size of bool is: %zu\n", sizeof(written_success));
    printf("The file is written to: %s\n",
           written_success == 1 ? "true" : "false");

    fptr = fopen(FILENAME, "a");
    bool append_success;
    append_success = append_to_file(fptr);
    fclose(fptr);
    printf("The file is appended to: %s\n",
           append_success == 1 ? "true" : "false");

    good_practice(FILENAME);
    good_practice_2(FILENAME);

    // This is my TODO
    char string[200] = "Hello motor";
    read_from_file(FILENAME, 200, string);
    printf("%s", string);

    return 0;
}
