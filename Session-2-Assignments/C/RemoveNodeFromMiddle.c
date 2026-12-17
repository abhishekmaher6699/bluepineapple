#include <stdio.h>

struct Node {
    int data;
    struct Node *next;
};

void printLinkedList(struct Node *head) {
    
    while (head != NULL){
        printf("%d -> ", head->data);
        head = head->next;
    }
    
    printf("NULL \n");
}

int main()
{
    
    struct Node fifth = {50, NULL};
    struct Node fourth = {40, &fifth};
    struct Node third = {30, &fourth};
    struct Node second = {20, &third};
    struct Node first = {10, &second};
    
    struct Node *head = &first;
    
    struct Node *random = &fifth;
    
    printLinkedList(head);
    
    printf("Random node: %d \n", random->data);
    
    if (random->next != NULL) {
        random->data = random->next->data;
        random->next = random->next->next;   
            
        printLinkedList(head);
    } else {
        printf("Cannot remove last node \n");
    }

}