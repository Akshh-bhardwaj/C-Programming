#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Function to print the singly linked list
void printList(struct Node *head)
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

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

    first = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    first->data = 100;
    second->data = 200;
    third->data = 300;

    // Connecting nodes (not circular)
    first->next = second;
    second->next = third;
    third->next = NULL; // last node points to NULL

    head = first; // head points to first node

    printList(head);

    // Free memory
    free(first);
    free(second);
    free(third);

    return 0;
}
