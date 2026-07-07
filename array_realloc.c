#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 3;

    // Initial allocation
    ptr = (int *)malloc(n * sizeof(int));

    // Assign values
    for (int i = 0; i < n; i++)
    {
        ptr[i] = i + 1;
    }

    // Reallocate to larger size
    n = 5;
    ptr = (int *)realloc(ptr, n * sizeof(int));

    // Add new values
    ptr[3] = 4;
    ptr[4] = 5;

    // Print values
    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    return 0;
}
