#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int *)calloc(n, sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 0;
    }

    // Values are initialized to 0
    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    return 0;
}
