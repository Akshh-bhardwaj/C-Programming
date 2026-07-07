#include <stdio.h>

int main()
{
    int num = 10; // normal integer variable
    int *ptr;     // pointer declaration

    ptr = &num; // pointer st

    printf("Value of num: %d\n", num);//call by value
    printf("Address of num: %p\n", &num);
    printf("Value stored in ptr (address): %p\n", ptr);
    printf("Value pointed by ptr: %d\n", *ptr);//call by refrence 

    return 0;
}
