#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    *ptr = 10;
    printf("Value = %d\n", *ptr);

    free(ptr); // free memory
    return 0;
}
