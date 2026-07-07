#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// print list
void printList(struct Node *head)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    struct Node *head = NULL;
    struct Node *first = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;
    struct Node *newNode = NULL;

    // allocate memory
    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    newNode = malloc(sizeof(struct Node));

    // assign data
    first->data = 100;
    second->data = 300;
    third->data = 400;
    newNode->data = 200;

    // normal linking
    first->next = second;
    second->next = third;
    third->next = NULL;

    head = first;

    // inserting newNode between first and second
    newNode->next = second;
    first->next = newNode;

    printList(head);

    return 0;
}
