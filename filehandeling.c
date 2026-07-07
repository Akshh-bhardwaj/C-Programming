#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    fprintf(fp, "Hello World");

    fclose(fp);

    return 0;
}
