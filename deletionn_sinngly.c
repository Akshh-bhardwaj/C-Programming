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
    struct Node *fourth = NULL;
    struct Node *fifth = NULL;
    struct Node *sixth = NULL;

    // allocate memory
    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    fourth = malloc(sizeof(struct Node));
    fifth = malloc(sizeof(struct Node));
    sixth = malloc(sizeof(struct Node));

    // assign data
    first->data = 100;
    second->data = 200;
    third->data = 300;
    fourth->data = 400;
    fifth->data = 500;
    sixth->data = 600;

    // linking nodes
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = NULL;

    head = first;

    printf("Before deletion:\n");
    printList(head);

    // delete 4th node (400)
    third->next = fifth; // skip fourth
    free(fourth);

    printf("After deletion:\n");
    printList(head);

    return 0;
}
