#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr;
    int **dptr;

    ptr = &num;  // pointer to num
    dptr = &ptr; // pointer to pointer

    printf("Value of num: %d\n", num);
    printf("Value using ptr: %d\n", *ptr);
    printf("Value using dptr: %d\n", **dptr);

    return 0;
}
