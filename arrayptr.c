#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *start, *end, temp;
    start = arr;
    end = arr + 4;
    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("reversed array:\n");
    for (int i = 0; i < 5; i++)
        printf("%d\n", arr[i]);

    return 0;
}
