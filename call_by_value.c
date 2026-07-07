#include <stdio.h> //call by value
void change(int *a)
{
    // changing pointer,not value
    *a = 200;
}
int main()
{
    int c = 45;
    int *f;
    f = &c;
    change(f);
    printf("value of c=%d", c);
    return 0;
}