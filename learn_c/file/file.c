#include <stdio.h>
#include <string.h>
#include <stdbool.h>

char FILENAME[] = "file/file_tutorial.txt";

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
    fclose(fptr);
    return true;
}

void append_to_file(FILE *fptr);

int main()
{
    FILE *fptr;
    fptr = fopen(FILENAME, "w");
    bool written_to_file;
    written_to_file = write_to_file(fptr);
    printf("The size of bool is: %zu\n", sizeof(written_to_file));
}
